#include "game/param/pa/DetectorParamBase.h"

namespace pp {
template <> struct ParamParent<game::pa::DetectorParamBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::pa::DetectorParamBaseDetectBasePosInputTypeValue>;
extern template class TypedParam<game::pa::DetectorParamBaseDetectorBaseDirectionModeValue>;
extern template class TypedParam<game::pa::DetectorParamBaseDetectorBaseUpDirectionModeValue>;
extern template class TypedParam<game::pa::DetectorParamBaseDetectorOperationTypeValue>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamBaseKeys {
inline constexpr char DetectorOperationType[] = "DetectorOperationType";
inline constexpr char IsInitDetectEnable[] = "IsInitDetectEnable";
inline constexpr char DetectBasePosInputType[] = "DetectBasePosInputType";
inline constexpr char DetectorBaseDirectionMode[] = "DetectorBaseDirectionMode";
inline constexpr char DetectorBaseUpDirectionMode[] = "DetectorBaseUpDirectionMode";
}  // namespace DetectorParamBaseKeys

namespace __attribute__((visibility("hidden"))) DetectorParamBaseDefaults {
extern const DetectorParamBaseDetectorOperationTypeValue DetectorOperationType;
extern const bool IsInitDetectEnable;  // retail default: true (@ 0x83f20150)
extern const DetectorParamBaseDetectBasePosInputTypeValue DetectBasePosInputType;
extern const DetectorParamBaseDetectorBaseDirectionModeValue DetectorBaseDirectionMode;
extern const DetectorParamBaseDetectorBaseUpDirectionModeValue DetectorBaseUpDirectionMode;
}  // namespace DetectorParamBaseDefaults

pp::VisitResult DetectorParamBase::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DetectorParamBaseKeys::Key, m##Key, &DetectorParamBase::m##Key##Override, \
                             Index, DetectorParamBaseDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorParamBase, DetectorOperationType, 0);
    VISIT_FIELD(DetectorParamBase, IsInitDetectEnable, 2);
    VISIT_FIELD(DetectorParamBase, DetectBasePosInputType, 3);
    VISIT_FIELD(DetectorParamBase, DetectorBaseDirectionMode, 4);
    VISIT_FIELD(DetectorParamBase, DetectorBaseUpDirectionMode, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
