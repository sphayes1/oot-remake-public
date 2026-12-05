#include "game/param/gfx/ModuleInitializeParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::gfx::ModuleInitializeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) ModuleInitializeParamKeys {
inline constexpr char TexatureHandleNum[] = "TexatureHandleNum";
inline constexpr char TextureCompactionJobNum[] = "TextureCompactionJobNum";
inline constexpr char TextureCacheRejectionThreshold[] = "TextureCacheRejectionThreshold";
inline constexpr char TextureUserDataList[] = "TextureUserDataList";
}  // namespace ModuleInitializeParamKeys

namespace __attribute__((visibility("hidden"))) ModuleInitializeParamDefaults {
extern const unsigned int TexatureHandleNum;  // retail default: 1024u (@ 0x83f2823c)
extern const unsigned int TextureCompactionJobNum;  // retail default: 32u (@ 0x83f28240)
extern const unsigned int TextureCacheRejectionThreshold;  // retail default: 0u (@ 0x83f28244)
extern const sead::SafeString TextureUserDataList;
}  // namespace ModuleInitializeParamDefaults

pp::VisitResult ModuleInitializeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ModuleInitializeParamKeys::Key, m##Key, &ModuleInitializeParam::m##Key##Override, \
                             Index, ModuleInitializeParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ModuleInitializeParam, TexatureHandleNum, 0);
    VISIT_FIELD(ModuleInitializeParam, TextureCompactionJobNum, 1);
    VISIT_FIELD(ModuleInitializeParam, TextureCacheRejectionThreshold, 2);
    VISIT_FIELD(ModuleInitializeParam, TextureUserDataList, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
