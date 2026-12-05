#pragma once

#include "pp/ppReferenceMemberVisitor.h"

namespace game::sound {
class AreaBgmParam;
bool visitReference(AreaBgmParam& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::sound

namespace game::ui {
class AmiiboDropActorSettingSet;
bool visitReference(AmiiboDropActorSettingSet& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::ui

namespace game::bsa {
class EventOverrideReactVerbSetting;
bool visitReference(EventOverrideReactVerbSetting& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::bsa
