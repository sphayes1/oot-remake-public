#pragma once

namespace sead {

using size_t = __SIZE_TYPE__;

class IDelegate {
public:
    virtual bool invoke() = 0;
    virtual void clone(void* dst) const = 0;
    virtual ~IDelegate() = default;
};

template <typename T>
class Delegate : public IDelegate {
public:
    using MethodPtr = bool (T::*)();

    Delegate(T* instance, MethodPtr method)
        : mInstance(instance), mMethod(method) {}

    bool invoke() override;
    void clone(void* dst) const override;
    ~Delegate() override = default;

private:
    T* mInstance;
    MethodPtr mMethod;
};

template <typename T>
void Delegate<T>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

}  // namespace sead
