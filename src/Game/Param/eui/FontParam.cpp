#include "game/param/eui/FontParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<eui::FontParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) FontParamDefaults {
extern const bool IsEnableRuby;  // retail default: true (@ 0x83f90649)
extern const bool IsJustifyRuby;  // retail default: false (@ 0x83f9064a)
extern const float RubyScale;  // retail default: 0.4f (@ 0x83f9064c)
extern const float RubyScaleMin;  // retail default: 0.0f (@ 0x83f90650)
extern const float RubyFontSizeMin;  // retail default: 0.0f (@ 0x83f90654)
extern const float RubyScaleMax;  // retail default: 1.0f (@ 0x83f90658)
extern const float RubyFontSizeMax;  // retail default: 1000.0f (@ 0x83f9065c)
extern const float RubyBaseLinkOffsetRatio;  // retail default: 0.0f (@ 0x83f90660)
extern const float RubyBaseLinkOffset;  // retail default: 0.0f (@ 0x83f90664)
extern const float RubyCharSpace;  // retail default: 0.0f (@ 0x83f90668)
extern const float RubyItalicXOffsetFactor;  // retail default: 0.5f (@ 0x83f9066c)
extern const float RubyOpacity;  // retail default: 1.0f (@ 0x83f90670)
extern const float PictFontScale;  // retail default: 1.0f (@ 0x83f90674)
extern const float RubyItalicFactor;  // retail default: 0.0f (@ 0x83f90678)
extern const float DropShadowAlphaRestriction;  // retail default: 0.5f (@ 0x83f9067c)
}  // namespace FontParamDefaults

pp::VisitResult FontParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, FontParamKeys::Key, m##Key, &FontParam::m##Key##Override, \
                             Index, FontParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FontParam, IsEnableRuby, 0);
    VISIT_FIELD(FontParam, IsJustifyRuby, 1);
    VISIT_FIELD(FontParam, RubyScale, 2);
    VISIT_FIELD(FontParam, RubyScaleMin, 3);
    VISIT_FIELD(FontParam, RubyFontSizeMin, 4);
    VISIT_FIELD(FontParam, RubyScaleMax, 5);
    VISIT_FIELD(FontParam, RubyFontSizeMax, 6);
    VISIT_FIELD(FontParam, RubyBaseLinkOffsetRatio, 7);
    VISIT_FIELD(FontParam, RubyBaseLinkOffset, 8);
    VISIT_FIELD(FontParam, RubyCharSpace, 9);
    VISIT_FIELD(FontParam, RubyItalicXOffsetFactor, 10);
    VISIT_FIELD(FontParam, RubyOpacity, 11);
    VISIT_FIELD(FontParam, PictFontScale, 12);
    VISIT_FIELD(FontParam, RubyItalicFactor, 13);
    VISIT_FIELD(FontParam, DropShadowAlphaRestriction, 14);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace eui
