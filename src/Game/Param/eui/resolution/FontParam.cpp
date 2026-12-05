#include "game/param/eui/FontParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace eui {

namespace __attribute__((visibility("hidden"))) FontParamKeys {
inline constexpr char IsEnableRuby[] = "IsEnableRuby";
inline constexpr char IsJustifyRuby[] = "IsJustifyRuby";
inline constexpr char RubyScale[] = "RubyScale";
inline constexpr char RubyScaleMin[] = "RubyScaleMin";
inline constexpr char RubyFontSizeMin[] = "RubyFontSizeMin";
inline constexpr char RubyScaleMax[] = "RubyScaleMax";
inline constexpr char RubyFontSizeMax[] = "RubyFontSizeMax";
inline constexpr char RubyBaseLinkOffsetRatio[] = "RubyBaseLinkOffsetRatio";
inline constexpr char RubyBaseLinkOffset[] = "RubyBaseLinkOffset";
inline constexpr char RubyCharSpace[] = "RubyCharSpace";
inline constexpr char RubyItalicXOffsetFactor[] = "RubyItalicXOffsetFactor";
inline constexpr char RubyOpacity[] = "RubyOpacity";
inline constexpr char PictFontScale[] = "PictFontScale";
inline constexpr char RubyItalicFactor[] = "RubyItalicFactor";
inline constexpr char DropShadowAlphaRestriction[] = "DropShadowAlphaRestriction";
}  // namespace FontParamKeys

pp::VisitResult FontParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FontParamKeys::IsEnableRuby, getIsEnableRuby())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::IsJustifyRuby, getIsJustifyRuby()))
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::RubyScale, getRubyScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::RubyScaleMin, getRubyScaleMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::RubyFontSizeMin, getRubyFontSizeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::RubyScaleMax, getRubyScaleMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::RubyFontSizeMax, getRubyFontSizeMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::RubyBaseLinkOffsetRatio, getRubyBaseLinkOffsetRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::RubyBaseLinkOffset, getRubyBaseLinkOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::RubyCharSpace, getRubyCharSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::RubyItalicXOffsetFactor, getRubyItalicXOffsetFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::RubyOpacity, getRubyOpacity()))
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::PictFontScale, getPictFontScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::RubyItalicFactor, getRubyItalicFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(FontParamKeys::DropShadowAlphaRestriction, getDropShadowAlphaRestriction()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace eui
