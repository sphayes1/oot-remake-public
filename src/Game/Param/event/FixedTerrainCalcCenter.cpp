#include "game/param/event/FixedTerrainCalcCenter.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::event::FixedTerrainCalcCenter> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::event::FixedTerrainCalcCenter>();
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) FixedTerrainCalcCenterKeys {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char FinishFrame[] = "FinishFrame";
inline constexpr char CalcCenter[] = "CalcCenter";
}  // namespace FixedTerrainCalcCenterKeys

namespace __attribute__((visibility("hidden"))) FixedTerrainCalcCenterDefaults {
extern const bool IsEnable;  // retail default: false (@ 0x83f0f85c)
extern const float FinishFrame;  // retail default: -1.0f (@ 0x83f0f860)
extern const sead::Vector3f CalcCenter;
}  // namespace FixedTerrainCalcCenterDefaults

pp::VisitResult FixedTerrainCalcCenter::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, FixedTerrainCalcCenterKeys::Key, m##Key, &FixedTerrainCalcCenter::m##Key##Override, \
                             Index, FixedTerrainCalcCenterDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FixedTerrainCalcCenter, IsEnable, 0);
    VISIT_FIELD(FixedTerrainCalcCenter, FinishFrame, 1);
    VISIT_FIELD(FixedTerrainCalcCenter, CalcCenter, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::event
