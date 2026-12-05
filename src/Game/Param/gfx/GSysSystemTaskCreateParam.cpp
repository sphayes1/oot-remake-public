#include "game/param/gfx/GSysSystemTaskCreateParam.h"

namespace pp {
template <> struct ParamParent<game::gfx::GSysSystemTaskCreateParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) GSysSystemTaskCreateParamKeys {
inline constexpr char DynamicUniformBlockNum[] = "DynamicUniformBlockNum";
inline constexpr char MemBlockMinimumSize[] = "MemBlockMinimumSize";
inline constexpr char EnableFloatFrameBuffer[] = "EnableFloatFrameBuffer";
inline constexpr char DebugPrimitiveMgrEntryNumShape[] = "DebugPrimitiveMgrEntryNumShape";
}  // namespace GSysSystemTaskCreateParamKeys

namespace __attribute__((visibility("hidden"))) GSysSystemTaskCreateParamDefaults {
extern const int DynamicUniformBlockNum;  // retail default: 1024 (@ 0x83f27e24)
extern const unsigned int MemBlockMinimumSize;  // retail default: 65536u (@ 0x83f27e28)
extern const bool EnableFloatFrameBuffer;  // retail default: false (@ 0x83f27e2c)
extern const unsigned int DebugPrimitiveMgrEntryNumShape;  // retail default: 1024u (@ 0x83f27e30)
}  // namespace GSysSystemTaskCreateParamDefaults

pp::VisitResult GSysSystemTaskCreateParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, GSysSystemTaskCreateParamKeys::Key, m##Key, &GSysSystemTaskCreateParam::m##Key##Override, \
                             Index, GSysSystemTaskCreateParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GSysSystemTaskCreateParam, DynamicUniformBlockNum, 0);
    VISIT_FIELD(GSysSystemTaskCreateParam, MemBlockMinimumSize, 1);
    VISIT_FIELD(GSysSystemTaskCreateParam, EnableFloatFrameBuffer, 2);
    VISIT_FIELD(GSysSystemTaskCreateParam, DebugPrimitiveMgrEntryNumShape, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
