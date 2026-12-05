#include "game/param/banc/OptimizeChangeBancUnitParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::banc {

namespace __attribute__((visibility("hidden"))) OptimizeChangeBancUnitParamKeys {
inline constexpr char BancParamName[] = "BancParamName";
inline constexpr char BancResourcePath[] = "BancResourcePath";
inline constexpr char Priority[] = "Priority";
inline constexpr char HasMQ[] = "HasMQ";
inline constexpr char EnableGameDataHash[] = "EnableGameDataHash";
inline constexpr char IsReverse[] = "IsReverse";
inline constexpr char AlternativeGameData[] = "AlternativeGameData";
inline constexpr char LoadRadius[] = "LoadRadius";
inline constexpr char IsUseFailSafe[] = "IsUseFailSafe";
}  // namespace OptimizeChangeBancUnitParamKeys

pp::VisitResult OptimizeChangeBancUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(OptimizeChangeBancUnitParamKeys::BancParamName, getBancParamName())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(OptimizeChangeBancUnitParamKeys::BancResourcePath, getBancResourcePath())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(OptimizeChangeBancUnitParamKeys::Priority, getPriority()))
        return pp::VisitResult::Stop;
    if (visitor.field(OptimizeChangeBancUnitParamKeys::HasMQ, getHasMQ()))
        return pp::VisitResult::Stop;
    if (visitor.field(OptimizeChangeBancUnitParamKeys::EnableGameDataHash, getEnableGameDataHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(OptimizeChangeBancUnitParamKeys::IsReverse, getIsReverse()))
        return pp::VisitResult::Stop;
    if (visitor.field(OptimizeChangeBancUnitParamKeys::AlternativeGameData, getAlternativeGameData()))
        return pp::VisitResult::Stop;
    if (visitor.field(OptimizeChangeBancUnitParamKeys::LoadRadius, getLoadRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(OptimizeChangeBancUnitParamKeys::IsUseFailSafe, getIsUseFailSafe()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::banc
