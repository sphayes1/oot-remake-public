#include "game/param/sound/PreActorCollectSetting.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) PreActorCollectSettingKeys {
inline constexpr char CommonTag[] = "CommonTag";
}  // namespace PreActorCollectSettingKeys

pp::VisitResult PreActorCollectSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PreActorCollectSettingKeys::CommonTag, getCommonTag()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
