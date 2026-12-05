#include "game/param/life/LifeParameters.h"

namespace pp {
template <> struct ParamParent<game::life::LifeParameters> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) LifeParametersKeys {
inline constexpr char MaxLife[] = "MaxLife";
inline constexpr char LifeGameDataSyncParam[] = "LifeGameDataSyncParam";
}  // namespace LifeParametersKeys

namespace __attribute__((visibility("hidden"))) LifeParametersDefaults {
extern const int MaxLife;  // retail default: 100 (@ 0x83f1f368)
extern const sead::SafeString LifeGameDataSyncParam;
}  // namespace LifeParametersDefaults

pp::VisitResult LifeParameters::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<LifeParameters>(this, LifeParametersKeys::MaxLife, mMaxLife,
            &LifeParameters::mMaxLifeOverride, 0, LifeParametersDefaults::MaxLife))
        return pp::VisitResult::Stop;
    if (visitor.field<LifeParameters>(this, LifeParametersKeys::LifeGameDataSyncParam, mLifeGameDataSyncParam,
            &LifeParameters::mLifeGameDataSyncParamOverride, 2, LifeParametersDefaults::LifeGameDataSyncParam))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
