#include "game/param/attention/CheckTypeAreaBase.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckTypeAreaBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckTypeAreaBaseKeys {
inline constexpr char ModelBoneName[] = "ModelBoneName";
inline constexpr char Offset[] = "Offset";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char IsEnableYRotation[] = "IsEnableYRotation";
inline constexpr char IsAreaExpandFromPlayer[] = "IsAreaExpandFromPlayer";
inline constexpr char IsUseBoneAreaExpandFromPlayer[] = "IsUseBoneAreaExpandFromPlayer";
inline constexpr char UseBoneNameAreaExpandFromPlayer[] = "UseBoneNameAreaExpandFromPlayer";
inline constexpr char OffsetUseBoneAreaExpandPlayer[] = "OffsetUseBoneAreaExpandPlayer";
inline constexpr char RotateUseBoneAreaExpandPlayer[] = "RotateUseBoneAreaExpandPlayer";
inline constexpr char IsIgnoreClientSize[] = "IsIgnoreClientSize";
}  // namespace CheckTypeAreaBaseKeys

namespace __attribute__((visibility("hidden"))) CheckTypeAreaBaseDefaults {
extern const sead::SafeString ModelBoneName;
extern const sead::Vector3f Offset;
extern const sead::Vector3f Rotation;
extern const bool IsEnableYRotation;  // retail default: false (@ 0x83f118ac)
extern const bool IsAreaExpandFromPlayer;  // retail default: false (@ 0x83f118ad)
extern const bool IsUseBoneAreaExpandFromPlayer;  // retail default: false (@ 0x83f118ae)
extern const sead::SafeString UseBoneNameAreaExpandFromPlayer;
extern const sead::Vector3f OffsetUseBoneAreaExpandPlayer;
extern const sead::Vector3f RotateUseBoneAreaExpandPlayer;
extern const bool IsIgnoreClientSize;  // retail default: false (@ 0x83f118c8)
}  // namespace CheckTypeAreaBaseDefaults

pp::VisitResult CheckTypeAreaBase::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CheckTypeAreaBaseKeys::Key, m##Key, &CheckTypeAreaBase::m##Key##Override, \
                             Index, CheckTypeAreaBaseDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CheckTypeAreaBase, ModelBoneName, 0);
    VISIT_FIELD(CheckTypeAreaBase, Offset, 1);
    VISIT_FIELD(CheckTypeAreaBase, Rotation, 2);
    VISIT_FIELD(CheckTypeAreaBase, IsEnableYRotation, 3);
    VISIT_FIELD(CheckTypeAreaBase, IsAreaExpandFromPlayer, 4);
    VISIT_FIELD(CheckTypeAreaBase, IsUseBoneAreaExpandFromPlayer, 5);
    VISIT_FIELD(CheckTypeAreaBase, UseBoneNameAreaExpandFromPlayer, 6);
    VISIT_FIELD(CheckTypeAreaBase, OffsetUseBoneAreaExpandPlayer, 7);
    VISIT_FIELD(CheckTypeAreaBase, RotateUseBoneAreaExpandPlayer, 8);
    VISIT_FIELD(CheckTypeAreaBase, IsIgnoreClientSize, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
