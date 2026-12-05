#include "engine/actor/ActorSystemSetting.h"

namespace pp {
template <> struct ParamParent<engine::actor::ActorSystemSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::actor::ActorSystemSettingCalcPriorityValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace engine::actor {

namespace __attribute__((visibility("hidden"))) ActorSystemSettingKeys {
inline constexpr char CalcPriority[] = "CalcPriority";
inline constexpr char ClassName[] = "ClassName";
inline constexpr char IsCalcNodePushBack[] = "IsCalcNodePushBack";
inline constexpr char CoreUsedLevel[] = "CoreUsedLevel";
}  // namespace ActorSystemSettingKeys

namespace __attribute__((visibility("hidden"))) ActorSystemSettingDefaults {
extern const ActorSystemSettingCalcPriorityValue CalcPriority;
extern const sead::SafeString ClassName;
extern const bool IsCalcNodePushBack;
extern const unsigned int CoreUsedLevel;
}  // namespace ActorSystemSettingDefaults

pp::VisitResult ActorSystemSetting::registerFields(pp::ParamVisitor& visitor) {
    using Self = ActorSystemSetting;
    namespace keys = ActorSystemSettingKeys;
    namespace defaults = ActorSystemSettingDefaults;

    if (visitor.field<Self>(this, keys::CalcPriority, mCalcPriority,
                            &Self::mCalcPriorityOverride, 0, defaults::CalcPriority)) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::ClassName, mClassName,
                            &Self::mClassNameOverride, 1, defaults::ClassName))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsCalcNodePushBack, mIsCalcNodePushBack,
                            &Self::mIsCalcNodePushBackOverride, 2, defaults::IsCalcNodePushBack))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::CoreUsedLevel, mCoreUsedLevel,
                            &Self::mCoreUsedLevelOverride, 3, defaults::CoreUsedLevel)) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::actor
