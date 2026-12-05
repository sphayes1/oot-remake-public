#pragma once

#include "pp/ppCurve.h"
#include "sead/math/seadVector.h"
#include "sead/prim/seadSafeString.h"

namespace pp {

enum class VisitResult { Continue, Stop };

class TypeInfo {
public:
    virtual bool isDerived(const TypeInfo* type) const = 0;
};

class TypedParamBase;

template <class Owner>
struct ParamParent;

template <class Parent>
class ParamClassInfo : public TypeInfo {
public:
    ParamClassInfo() {}
    bool isDerived(const TypeInfo* type) const override;
};

template <class Owner>
inline __attribute__((always_inline)) const TypeInfo* typeOf() {
    static ParamClassInfo<typename ParamParent<Owner>::Type> info;
    return &info;
}

class ParamValue {
public:
    virtual ParamValue* asType(const TypeInfo* type) = 0;
    virtual const TypeInfo* getTypeInfo() const = 0;
};

template <class T>
class TypedParam : public ParamValue {
public:
    explicit TypedParam(T& value) : mValue(&value) {}
    ParamValue* asType(const TypeInfo* type) override;
    const TypeInfo* getTypeInfo() const override;

private:
    T* mValue;
};

struct Angle {
    float degrees;
    float radians;
};

template <>
class TypedParam<Angle> : public ParamValue {
public:
    explicit TypedParam(Angle& angle) : TypedParam(angle.degrees, angle.radians) {}
    TypedParam(float& degrees, float& radians) : mDegrees(&degrees), mRadians(&radians) {}
    ParamValue* asType(const TypeInfo* type) override;
    const TypeInfo* getTypeInfo() const override;

private:
    float* mDegrees;
    float* mRadians;
};

#ifdef PP_PARAM_STOP_PROBABILITY
#define PP_PARAM_EXPECT_STOP(condition) __builtin_expect_with_probability(condition, true, PP_PARAM_STOP_PROBABILITY)
#else
#define PP_PARAM_EXPECT_STOP(condition) (condition)
#endif

struct NamedValue {
    const char* name;
    ParamValue* value;
};

class ValueVisitor {
public:
    virtual VisitResult visit(const NamedValue& field) = 0;

    template <class T>
    __attribute__((always_inline)) bool field(const char* name, T& value) {
        TypedParam<T> param(value);
        NamedValue field{name, &param};
        return visit(field) == VisitResult::Stop;
    }
};

struct Registration {
    const char* name;
    const TypeInfo* ownerType;
    unsigned char* overrideFlag;
    int index;
    void* owner;
    ParamValue* value;
    const void* defaultValue;
};

class ParamVisitor {
public:
    virtual VisitResult visit(const Registration& field) = 0;

    template <class OwnerType, class Owner, class T, class Default>
    __attribute__((always_inline)) bool field(Owner* owner, const char* name, T& value,
                                              unsigned char Owner::*flag, int index,
                                              const Default& defaultValue) {
        TypedParam<T> param(value);
        const TypeInfo* type = typeOf<OwnerType>();
        auto* overrideFlag = &(owner->*flag);
        Registration field{name, type, overrideFlag, index, owner, &param, &defaultValue};
        return visit(field) == VisitResult::Stop;
    }
};

struct Color4f { float r, g, b, a; };
struct Vector2i { int x, y; };

static_assert(sizeof(TypedParam<float>) == 0x10);
static_assert(sizeof(TypedParam<Angle>) == 0x18);
static_assert(sizeof(NamedValue) == 0x10);
static_assert(sizeof(Registration) == 0x38);
static_assert(sizeof(Curve) == 0x20);

}  // namespace pp
