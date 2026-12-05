#include "engine/engineEnumValueVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"
#include "engine/event/EventBaseSetting.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<engine::event::EventBaseSettingEventBaseSetTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::event {

namespace [[gnu::visibility("hidden")]] EventBaseSettingValueAccessors {
inline constexpr char kEventBaseSetType[] = "EventBaseSetType";
inline constexpr char kEventBaseWorldPos[] = "EventBaseWorldPos";
inline constexpr char kIsAlwaysPreActor[] = "IsAlwaysPreActor";
inline constexpr char kEventBaseActor[] = "EventBaseActor";
inline constexpr char kEventBaseActorInstanceName[] = "EventBaseActorInstanceName";
inline constexpr char kEventBaseActorName[] = "EventBaseActorName";

engine::event::EventBaseSettingEventBaseSetTypeValue& getEventBaseSetType(EventBaseSetting& owner);
sead::Vector3f& getEventBaseWorldPos(EventBaseSetting& owner);
bool& getIsAlwaysPreActor(EventBaseSetting& owner);
sead::SafeString& getEventBaseActor(EventBaseSetting& owner);
sead::SafeString& getEventBaseActorInstanceName(EventBaseSetting& owner);
sead::SafeString& getEventBaseActorName(EventBaseSetting& owner);
}  // namespace EventBaseSettingValueAccessors

pp::VisitResult visitValues(EventBaseSetting& owner, pp::ValueVisitor& visitor) {
    namespace fields = EventBaseSettingValueAccessors;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getEventBaseSetType>{fields::kEventBaseSetType},
        pp::AccessorValueField<&fields::getEventBaseWorldPos>{fields::kEventBaseWorldPos},
        pp::AccessorValueField<&fields::getIsAlwaysPreActor>{fields::kIsAlwaysPreActor},
        pp::AccessorValueField<&fields::getEventBaseActor>{fields::kEventBaseActor},
        pp::AccessorValueField<&fields::getEventBaseActorInstanceName>{fields::kEventBaseActorInstanceName},
        pp::AccessorValueField<&fields::getEventBaseActorName>{fields::kEventBaseActorName});
}

}  // namespace engine::event
