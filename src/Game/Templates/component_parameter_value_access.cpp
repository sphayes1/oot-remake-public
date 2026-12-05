#include "engine/engineComponentValueAccess.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace [[gnu::visibility("hidden")]] BlackboardParamValueAccess {
inline constexpr char kBBKey[] = "BBKey";
inline constexpr char kIsInstanceParam[] = "IsInstanceParam";
inline constexpr char kIsSafeParamForExternalTools[] = "IsSafeParamForExternalTools";
inline constexpr char kIsRecord[] = "IsRecord";

sead::SafeString& getBBKey(BlackboardParam& owner);
bool& getIsInstanceParam(BlackboardParam& owner);
bool& getIsSafeParamForExternalTools(BlackboardParam& owner);
bool& getIsRecord(BlackboardParam& owner);
}  // namespace BlackboardParamValueAccess

pp::VisitResult visitValues(BlackboardParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = BlackboardParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getBBKey>{fields::kBBKey},
        pp::AccessorValueField<&fields::getIsInstanceParam>{fields::kIsInstanceParam},
        pp::AccessorValueField<&fields::getIsSafeParamForExternalTools>{fields::kIsSafeParamForExternalTools},
        pp::AccessorValueField<&fields::getIsRecord>{fields::kIsRecord});
}

namespace [[gnu::visibility("hidden")]] PhysicsParamValueAccess {
inline constexpr char kControllerSetPath[] = "ControllerSetPath";
inline constexpr char kIsUseBlackboard[] = "IsUseBlackboard";
inline constexpr char kBlackboardTablePath[] = "BlackboardTablePath";
inline constexpr char kRetunHomeAtFailedFeedback[] = "RetunHomeAtFailedFeedback";
inline constexpr char kIsPhysicsPauseDuringActorPause[] = "IsPhysicsPauseDuringActorPause";
inline constexpr char kIsIgnoreActorScale[] = "IsIgnoreActorScale";
inline constexpr char kIsIgnoreModifyVelocyFollowModel[] = "IsIgnoreModifyVelocyFollowModel";

sead::SafeString& getControllerSetPath(PhysicsParam& owner);
bool& getIsUseBlackboard(PhysicsParam& owner);
sead::SafeString& getBlackboardTablePath(PhysicsParam& owner);
bool& getRetunHomeAtFailedFeedback(PhysicsParam& owner);
bool& getIsPhysicsPauseDuringActorPause(PhysicsParam& owner);
bool& getIsIgnoreActorScale(PhysicsParam& owner);
bool& getIsIgnoreModifyVelocyFollowModel(PhysicsParam& owner);
}  // namespace PhysicsParamValueAccess

pp::VisitResult visitValues(PhysicsParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PhysicsParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getControllerSetPath>{fields::kControllerSetPath},
        pp::AccessorValueField<&fields::getIsUseBlackboard>{fields::kIsUseBlackboard},
        pp::AccessorValueField<&fields::getBlackboardTablePath>{fields::kBlackboardTablePath},
        pp::AccessorValueField<&fields::getRetunHomeAtFailedFeedback>{fields::kRetunHomeAtFailedFeedback},
        pp::AccessorValueField<&fields::getIsPhysicsPauseDuringActorPause>{fields::kIsPhysicsPauseDuringActorPause},
        pp::AccessorValueField<&fields::getIsIgnoreActorScale>{fields::kIsIgnoreActorScale},
        pp::AccessorValueField<&fields::getIsIgnoreModifyVelocyFollowModel>{fields::kIsIgnoreModifyVelocyFollowModel});
}

namespace [[gnu::visibility("hidden")]] XLinkParamValueAccess {
inline constexpr char kPropertyTableListRef[] = "PropertyTableListRef";
inline constexpr char kIsEnabledFollowActor[] = "IsEnabledFollowActor";
inline constexpr char kIsXLinkForceCalcOnLOD[] = "IsXLinkForceCalcOnLOD";
inline constexpr char kIsSkipUpdateProperty[] = "IsSkipUpdateProperty";

sead::SafeString& getPropertyTableListRef(XLinkParam& owner);
bool& getIsEnabledFollowActor(XLinkParam& owner);
bool& getIsXLinkForceCalcOnLOD(XLinkParam& owner);
bool& getIsSkipUpdateProperty(XLinkParam& owner);
}  // namespace XLinkParamValueAccess

pp::VisitResult visitValues(XLinkParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = XLinkParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getPropertyTableListRef>{fields::kPropertyTableListRef},
        pp::AccessorValueField<&fields::getIsEnabledFollowActor>{fields::kIsEnabledFollowActor},
        pp::AccessorValueField<&fields::getIsXLinkForceCalcOnLOD>{fields::kIsXLinkForceCalcOnLOD},
        pp::AccessorValueField<&fields::getIsSkipUpdateProperty>{fields::kIsSkipUpdateProperty});
}

}  // namespace engine::component
