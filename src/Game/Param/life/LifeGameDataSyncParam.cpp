#include "game/param/life/LifeGameDataSyncParam.h"

namespace pp {
template <> struct ParamParent<game::life::LifeGameDataSyncParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::life::LifeGameDataSyncParamLifeGameDataSyncModeValue>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) LifeGameDataSyncParamKeys {
inline constexpr char LifeGameDataSyncMode[] = "LifeGameDataSyncMode";
inline constexpr char LifeGameDataHash[] = "LifeGameDataHash";
inline constexpr char MaxLifeGameDataHash[] = "MaxLifeGameDataHash";
inline constexpr char IsMaxLifeOnlySync[] = "IsMaxLifeOnlySync";
}  // namespace LifeGameDataSyncParamKeys

namespace __attribute__((visibility("hidden"))) LifeGameDataSyncParamDefaults {
extern const LifeGameDataSyncParamLifeGameDataSyncModeValue LifeGameDataSyncMode;
extern const unsigned int LifeGameDataHash;  // retail default: 0u (@ 0x83f1f338)
extern const unsigned int MaxLifeGameDataHash;  // retail default: 0u (@ 0x83f1f33c)
extern const bool IsMaxLifeOnlySync;  // retail default: false (@ 0x83f1f340)
}  // namespace LifeGameDataSyncParamDefaults

pp::VisitResult LifeGameDataSyncParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LifeGameDataSyncParamKeys::Key, m##Key, &LifeGameDataSyncParam::m##Key##Override, \
                             Index, LifeGameDataSyncParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LifeGameDataSyncParam, LifeGameDataSyncMode, 0);
    VISIT_FIELD(LifeGameDataSyncParam, LifeGameDataHash, 1);
    VISIT_FIELD(LifeGameDataSyncParam, MaxLifeGameDataHash, 2);
    VISIT_FIELD(LifeGameDataSyncParam, IsMaxLifeOnlySync, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::life
