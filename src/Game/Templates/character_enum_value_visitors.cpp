#include "game/param/characterEnumValueVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"
#include "game/param/npc/NpcImplementationProgress.h"
#include "game/param/pa/DetectorWallCheckParamMultiCylinderShapeCast.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::npc::NpcImplementationProgressImplProgressTypeValue>;
extern template class TypedParam<game::npc::NpcImplementationProgressTextColorValue>;
extern template class TypedParam<game::pa::DetectorWallCheckParamMultiCylinderShapeCastOperationTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::npc {

namespace [[gnu::visibility("hidden")]] NpcImplementationProgressValueAccessors {
pp::VisitResult visitBase(NpcImplementationProgress& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsDisplayImplProgress[] = "IsDisplayImplProgress";
inline constexpr char kImplProgressType[] = "ImplProgressType";
inline constexpr char kImplProgressDisplayOffset[] = "ImplProgressDisplayOffset";
inline constexpr char kTextScale[] = "TextScale";
inline constexpr char kTextColor[] = "TextColor";
inline constexpr char kDisplayThreshold[] = "DisplayThreshold";
inline constexpr char kIsModifyDisplayLabel[] = "IsModifyDisplayLabel";
inline constexpr char kTextAlignValue[] = "TextAlignValue";
inline constexpr char kTextAlignRatio[] = "TextAlignRatio";

bool& getIsDisplayImplProgress(NpcImplementationProgress& owner);
game::npc::NpcImplementationProgressImplProgressTypeValue& getImplProgressType(NpcImplementationProgress& owner);
sead::Vector3f& getImplProgressDisplayOffset(NpcImplementationProgress& owner);
float& getTextScale(NpcImplementationProgress& owner);
game::npc::NpcImplementationProgressTextColorValue& getTextColor(NpcImplementationProgress& owner);
float& getDisplayThreshold(NpcImplementationProgress& owner);
bool& getIsModifyDisplayLabel(NpcImplementationProgress& owner);
float& getTextAlignValue(NpcImplementationProgress& owner);
float& getTextAlignRatio(NpcImplementationProgress& owner);
}  // namespace NpcImplementationProgressValueAccessors

pp::VisitResult visitValues(NpcImplementationProgress& owner, pp::ValueVisitor& visitor) {
    namespace fields = NpcImplementationProgressValueAccessors;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsDisplayImplProgress>{fields::kIsDisplayImplProgress},
        pp::AccessorValueField<&fields::getImplProgressType>{fields::kImplProgressType},
        pp::AccessorValueField<&fields::getImplProgressDisplayOffset>{fields::kImplProgressDisplayOffset},
        pp::AccessorValueField<&fields::getTextScale>{fields::kTextScale},
        pp::AccessorValueField<&fields::getTextColor>{fields::kTextColor},
        pp::AccessorValueField<&fields::getDisplayThreshold>{fields::kDisplayThreshold},
        pp::AccessorValueField<&fields::getIsModifyDisplayLabel>{fields::kIsModifyDisplayLabel},
        pp::AccessorValueField<&fields::getTextAlignValue>{fields::kTextAlignValue},
        pp::AccessorValueField<&fields::getTextAlignRatio>{fields::kTextAlignRatio});
}

}  // namespace game::npc

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamMultiCylinderShapeCastValueAccessors {
pp::VisitResult visitBase(DetectorWallCheckParamMultiCylinderShapeCast& owner, pp::ValueVisitor& visitor);

inline constexpr char kWallCheckRadiusOfs[] = "WallCheckRadiusOfs";
inline constexpr char kCylinderRadiusScale[] = "CylinderRadiusScale";
inline constexpr char kCylinderNum[] = "CylinderNum";
inline constexpr char kCheckTopPosOfsY[] = "CheckTopPosOfsY";
inline constexpr char kCheckBottomPosOfsY[] = "CheckBottomPosOfsY";
inline constexpr char kOperationType[] = "OperationType";

float& getWallCheckRadiusOfs(DetectorWallCheckParamMultiCylinderShapeCast& owner);
float& getCylinderRadiusScale(DetectorWallCheckParamMultiCylinderShapeCast& owner);
int& getCylinderNum(DetectorWallCheckParamMultiCylinderShapeCast& owner);
float& getCheckTopPosOfsY(DetectorWallCheckParamMultiCylinderShapeCast& owner);
float& getCheckBottomPosOfsY(DetectorWallCheckParamMultiCylinderShapeCast& owner);
game::pa::DetectorWallCheckParamMultiCylinderShapeCastOperationTypeValue& getOperationType(DetectorWallCheckParamMultiCylinderShapeCast& owner);
}  // namespace DetectorWallCheckParamMultiCylinderShapeCastValueAccessors

pp::VisitResult visitValues(DetectorWallCheckParamMultiCylinderShapeCast& owner, pp::ValueVisitor& visitor) {
    namespace fields = DetectorWallCheckParamMultiCylinderShapeCastValueAccessors;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getWallCheckRadiusOfs>{fields::kWallCheckRadiusOfs},
        pp::AccessorValueField<&fields::getCylinderRadiusScale>{fields::kCylinderRadiusScale},
        pp::AccessorValueField<&fields::getCylinderNum>{fields::kCylinderNum},
        pp::AccessorValueField<&fields::getCheckTopPosOfsY>{fields::kCheckTopPosOfsY},
        pp::AccessorValueField<&fields::getCheckBottomPosOfsY>{fields::kCheckBottomPosOfsY},
        pp::AccessorValueField<&fields::getOperationType>{fields::kOperationType});
}

}  // namespace game::pa
