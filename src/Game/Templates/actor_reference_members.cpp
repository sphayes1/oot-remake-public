#include "pp/visitors/actorReferenceMembers.h"

namespace engine::actor {
class GameParameterBase;
}  // namespace engine::actor

namespace game::bsa {
class EventOverrideReactVerbSetting;
class OverrideReactVerbBase;
}  // namespace game::bsa

namespace game::sound {
class AreaBgmParam;
class GameDataSequenceRangeParam;
}  // namespace game::sound

namespace game::ui {
class AmiiboDropActorInfoList;
class AmiiboDropActorSettingSet;
}  // namespace game::ui

namespace pp {
class TypedParamBase;
}  // namespace pp

namespace pp {

template <> struct ParamParent<game::bsa::EventOverrideReactVerbSetting> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::OverrideReactVerbBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::sound::AreaBgmParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::sound::GameDataSequenceRangeParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::ui::AmiiboDropActorInfoList> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::ui::AmiiboDropActorSettingSet> { using Type = pp::TypedParamBase; };

extern template struct ParamTypeSlot<game::bsa::EventOverrideReactVerbSetting>;
extern template struct ParamTypeSlot<game::bsa::OverrideReactVerbBase>;
extern template struct ParamTypeSlot<game::sound::AreaBgmParam>;
extern template struct ParamTypeSlot<game::sound::GameDataSequenceRangeParam>;
extern template struct ParamTypeSlot<game::ui::AmiiboDropActorInfoList>;
extern template struct ParamTypeSlot<game::ui::AmiiboDropActorSettingSet>;

extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace game::sound {

namespace [[gnu::visibility("hidden")]] AreaBgmParamReference {
inline constexpr char kOpenAlwaysSequenceRange[] = "OpenAlwaysSequenceRange";
inline constexpr char kTargetType[] = "game__sound__GameDataSequenceRangeParam";
}  // namespace AreaBgmParamReference

bool visitReference(AreaBgmParam& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = AreaBgmParamReference;
    return visitor.field<game::sound::GameDataSequenceRangeParam>(
            owner, field::kOpenAlwaysSequenceRange, 0xab, 17, field::kTargetType, 0x48);
}

}  // namespace game::sound

namespace game::ui {

namespace [[gnu::visibility("hidden")]] AmiiboDropActorSettingSetReference {
inline constexpr char kDropActorInfoList[] = "DropActorInfoList";
inline constexpr char kTargetType[] = "game__ui__AmiiboDropActorInfoList";
}  // namespace AmiiboDropActorSettingSetReference

bool visitReference(AmiiboDropActorSettingSet& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = AmiiboDropActorSettingSetReference;
    return visitor.field<game::ui::AmiiboDropActorInfoList>(
            owner, field::kDropActorInfoList, 0x5b, 6, field::kTargetType, 0x38);
}

}  // namespace game::ui

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] EventOverrideReactVerbSettingReference {
inline constexpr char kSetting[] = "Setting";
inline constexpr char kTargetType[] = "game__bsa__OverrideReactVerbBase";
}  // namespace EventOverrideReactVerbSettingReference

bool visitReference(EventOverrideReactVerbSetting& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = EventOverrideReactVerbSettingReference;
    return visitor.field<game::bsa::OverrideReactVerbBase>(
            owner, field::kSetting, 0x47, 2, field::kTargetType, 0x38);
}

}  // namespace game::bsa
