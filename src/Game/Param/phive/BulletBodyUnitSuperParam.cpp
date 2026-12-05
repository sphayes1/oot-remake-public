#include "game/param/phive/BulletBodyUnitSuperParam.h"

namespace pp {
template <> struct ParamParent<phive::BulletBodyUnitSuperParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::BulletBodyUnitSuperParamSweepTypeValue>;
extern template class TypedParam<phive::BulletBodyUnitSuperParamWarpModeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BulletBodyUnitSuperParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char ShapeName[] = "ShapeName";
inline constexpr char InternalContactCollectionSize[] = "InternalContactCollectionSize";
inline constexpr char ExternalContactCollectionName[] = "ExternalContactCollectionName";
inline constexpr char IsAddToWorldOnReset[] = "IsAddToWorldOnReset";
inline constexpr char WarpMode[] = "WarpMode";
inline constexpr char SweepType[] = "SweepType";
}  // namespace BulletBodyUnitSuperParamKeys

namespace __attribute__((visibility("hidden"))) BulletBodyUnitSuperParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString ShapeName;
extern const int InternalContactCollectionSize;  // retail default: 32 (@ 0x83f8c07c)
extern const sead::SafeString ExternalContactCollectionName;
extern const bool IsAddToWorldOnReset;  // retail default: true (@ 0x83f8c080)
extern const BulletBodyUnitSuperParamWarpModeValue WarpMode;
extern const BulletBodyUnitSuperParamSweepTypeValue SweepType;
}  // namespace BulletBodyUnitSuperParamDefaults

pp::VisitResult BulletBodyUnitSuperParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, BulletBodyUnitSuperParamKeys::Key, m##Key, &BulletBodyUnitSuperParam::m##Key##Override, \
                             Index, BulletBodyUnitSuperParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BulletBodyUnitSuperParam, Name, 0);
    VISIT_FIELD(BulletBodyUnitSuperParam, ShapeName, 1);
    VISIT_FIELD(BulletBodyUnitSuperParam, InternalContactCollectionSize, 2);
    VISIT_FIELD(BulletBodyUnitSuperParam, ExternalContactCollectionName, 3);
    VISIT_FIELD(BulletBodyUnitSuperParam, IsAddToWorldOnReset, 4);
    VISIT_FIELD(BulletBodyUnitSuperParam, WarpMode, 5);
    VISIT_FIELD(BulletBodyUnitSuperParam, SweepType, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
