#include "game/param/phive/ChainControllerConstraintsInfo.h"

namespace pp {
template <> struct ParamParent<phive::ChainControllerConstraintsInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ChainControllerConstraintsInfoKeys {
inline constexpr char ParamVariationName[] = "ParamVariationName";
inline constexpr char FilePath[] = "FilePath";
}  // namespace ChainControllerConstraintsInfoKeys

namespace __attribute__((visibility("hidden"))) ChainControllerConstraintsInfoDefaults {
extern const sead::SafeString ParamVariationName;
extern const sead::SafeString FilePath;
}  // namespace ChainControllerConstraintsInfoDefaults

pp::VisitResult ChainControllerConstraintsInfo::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ChainControllerConstraintsInfo>(this, ChainControllerConstraintsInfoKeys::ParamVariationName, mParamVariationName,
            &ChainControllerConstraintsInfo::mParamVariationNameOverride, 0, ChainControllerConstraintsInfoDefaults::ParamVariationName))
        return pp::VisitResult::Stop;
    if (visitor.field<ChainControllerConstraintsInfo>(this, ChainControllerConstraintsInfoKeys::FilePath, mFilePath,
            &ChainControllerConstraintsInfo::mFilePathOverride, 1, ChainControllerConstraintsInfoDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
