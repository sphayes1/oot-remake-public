#include "game/player/horseTackParameters.h"

namespace pp {
template <> struct ParamParent<game::horse::HorseTackParam> {
    using Type = engine::actor::GameParameterBase;
};
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::horse::HorseTackParamHorseTackTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::horse {

namespace __attribute__((visibility("hidden"))) HorseTackParamKeys {
inline constexpr char HorseTackType[] = "HorseTackType";
inline constexpr char IsCustomTack[] = "IsCustomTack";
inline constexpr char IsHideMane[] = "IsHideMane";
inline constexpr char IsClothDisable[] = "IsClothDisable";
inline constexpr char SwitchActorFileName[] = "SwitchActorFileName";
inline constexpr char IsReduction[] = "IsReduction";
}  // namespace HorseTackParamKeys

namespace __attribute__((visibility("hidden"))) HorseTackParamDefaults {
inline constexpr game::horse::HorseTackParamHorseTackTypeValue HorseTackType = static_cast<game::horse::HorseTackParamHorseTackTypeValue>(0);
inline constexpr bool IsCustomTack = false;
inline constexpr bool IsHideMane = false;
inline constexpr bool IsClothDisable = false;
extern const sead::SafeString SwitchActorFileName;
inline constexpr bool IsReduction = false;
}  // namespace HorseTackParamDefaults

pp::VisitResult HorseTackParam::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = HorseTackParamKeys;
    namespace defaults = HorseTackParamDefaults;
    using Owner = HorseTackParam;

    if (engine::actor::GameParameterBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::HorseTackType, mHorseTackType,
                             &Owner::mHorseTackTypeOverride, 0, defaults::HorseTackType))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsCustomTack, mIsCustomTack,
                             &Owner::mIsCustomTackOverride, 1, defaults::IsCustomTack))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsHideMane, mIsHideMane,
                             &Owner::mIsHideManeOverride, 2, defaults::IsHideMane))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsClothDisable, mIsClothDisable,
                             &Owner::mIsClothDisableOverride, 3, defaults::IsClothDisable))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::SwitchActorFileName, mSwitchActorFileName,
                             &Owner::mSwitchActorFileNameOverride, 4, defaults::SwitchActorFileName))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsReduction, mIsReduction,
                             &Owner::mIsReductionOverride, 5, defaults::IsReduction)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::horse
