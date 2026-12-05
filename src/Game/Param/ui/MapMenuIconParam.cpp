#include "game/param/ui/MapMenuIconParam.h"

namespace pp {
template <> struct ParamParent<game::ui::MapMenuIconParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector2f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::ui::MapMenuIconParam>();
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) MapMenuIconParamKeys {
inline constexpr char PosOffset[] = "PosOffset";
inline constexpr char MapScale[] = "MapScale";
}  // namespace MapMenuIconParamKeys

namespace __attribute__((visibility("hidden"))) MapMenuIconParamDefaults {
extern const sead::Vector2f PosOffset;
extern const float MapScale;  // retail default: 1.0f (@ 0x83f33114)
}  // namespace MapMenuIconParamDefaults

pp::VisitResult MapMenuIconParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<MapMenuIconParam>(this, MapMenuIconParamKeys::PosOffset, mPosOffset,
            &MapMenuIconParam::mPosOffsetOverride, 0, MapMenuIconParamDefaults::PosOffset))
        return pp::VisitResult::Stop;
    if (visitor.field<MapMenuIconParam>(this, MapMenuIconParamKeys::MapScale, mMapScale,
            &MapMenuIconParam::mMapScaleOverride, 1, MapMenuIconParamDefaults::MapScale))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
