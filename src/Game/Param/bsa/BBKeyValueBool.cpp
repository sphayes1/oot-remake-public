#include "game/param/bsa/BBKeyValueBool.h"

namespace game::bsa { class BBKeyValueBase; }

namespace pp {
template <> struct ParamParent<game::bsa::BBKeyValueBool> { using Type = game::bsa::BBKeyValueBase; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<game::bsa::BBKeyValueBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::bsa::BBKeyValueBool>();
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) BBKeyValueBoolKeys {
inline constexpr char BBKey[] = "BBKey";
inline constexpr char SetParam[] = "SetParam";
inline constexpr char Reverse[] = "Reverse";
}  // namespace BBKeyValueBoolKeys

namespace __attribute__((visibility("hidden"))) BBKeyValueBoolDefaults {
extern const sead::SafeString BBKey;
extern const bool SetParam;  // retail default: false (@ 0x83f12d04)
extern const bool Reverse;  // retail default: false (@ 0x83f12d05)
}  // namespace BBKeyValueBoolDefaults

pp::VisitResult BBKeyValueBool::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, BBKeyValueBoolKeys::Key, m##Key, &BBKeyValueBool::m##Key##Override, \
                             Index, BBKeyValueBoolDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BBKeyValueBool, BBKey, 0);
    VISIT_FIELD(BBKeyValueBool, SetParam, 1);
    VISIT_FIELD(BBKeyValueBool, Reverse, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
