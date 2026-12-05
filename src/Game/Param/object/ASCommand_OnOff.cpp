#include "game/param/object/ASCommand_OnOff.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::ASCommand_OnOff> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::ASCommand_OnOff>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) ASCommand_OnOffKeys {
inline constexpr char OnASName[] = "OnASName";
inline constexpr char OffASName[] = "OffASName";
inline constexpr char IsUseBlendAnim[] = "IsUseBlendAnim";
inline constexpr char ToOnASName[] = "ToOnASName";
inline constexpr char ToOffASName[] = "ToOffASName";
inline constexpr char Partial[] = "Partial";
}  // namespace ASCommand_OnOffKeys

namespace __attribute__((visibility("hidden"))) ASCommand_OnOffDefaults {
extern const sead::SafeString OnASName;
extern const sead::SafeString OffASName;
extern const bool IsUseBlendAnim;  // retail default: false (@ 0x83f24d44)
extern const sead::SafeString ToOnASName;
extern const sead::SafeString ToOffASName;
extern const sead::SafeString Partial;
}  // namespace ASCommand_OnOffDefaults

pp::VisitResult ASCommand_OnOff::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ASCommand_OnOffKeys::Key, m##Key, &ASCommand_OnOff::m##Key##Override, \
                             Index, ASCommand_OnOffDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ASCommand_OnOff, OnASName, 0);
    VISIT_FIELD(ASCommand_OnOff, OffASName, 1);
    VISIT_FIELD(ASCommand_OnOff, IsUseBlendAnim, 2);
    VISIT_FIELD(ASCommand_OnOff, ToOnASName, 3);
    VISIT_FIELD(ASCommand_OnOff, ToOffASName, 4);
    VISIT_FIELD(ASCommand_OnOff, Partial, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
