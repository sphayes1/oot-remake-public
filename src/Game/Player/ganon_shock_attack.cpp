#include "game/player/ganonShockAttack.h"

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossGanonShockSquirt> {
    using Type = engine::actor::GameParameterBase;
};
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossGanonShockSquirtKeys {
inline constexpr char SignFrame[] = "SignFrame";
inline constexpr char ScaleFrame[] = "ScaleFrame";
inline constexpr char MaxFrame[] = "MaxFrame";
inline constexpr char MaxLength[] = "MaxLength";
inline constexpr char MinLength[] = "MinLength";
inline constexpr char ChildShootStartFrame[] = "ChildShootStartFrame";
inline constexpr char ChildShootIntervalFrame[] = "ChildShootIntervalFrame";
inline constexpr char ChildShootIntervalDist[] = "ChildShootIntervalDist";
}  // namespace DungeonBossGanonShockSquirtKeys

namespace __attribute__((visibility("hidden"))) DungeonBossGanonShockSquirtDefaults {
inline constexpr float SignFrame = 20.0f;
inline constexpr float ScaleFrame = 10.0f;
inline constexpr float MaxFrame = 15.0f;
inline constexpr float MaxLength = 6.0f;
inline constexpr float MinLength = 1.0f;
inline constexpr float ChildShootStartFrame = 10.0f;
inline constexpr float ChildShootIntervalFrame = 10.0f;
inline constexpr float ChildShootIntervalDist = 4.0f;
}  // namespace DungeonBossGanonShockSquirtDefaults

pp::VisitResult DungeonBossGanonShockSquirt::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = DungeonBossGanonShockSquirtKeys;
    namespace defaults = DungeonBossGanonShockSquirtDefaults;
    using Owner = DungeonBossGanonShockSquirt;

    if (engine::actor::GameParameterBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::SignFrame, mSignFrame,
                             &Owner::mSignFrameOverride, 0, defaults::SignFrame))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ScaleFrame, mScaleFrame,
                             &Owner::mScaleFrameOverride, 1, defaults::ScaleFrame))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MaxFrame, mMaxFrame,
                             &Owner::mMaxFrameOverride, 2, defaults::MaxFrame))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MaxLength, mMaxLength,
                             &Owner::mMaxLengthOverride, 3, defaults::MaxLength))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MinLength, mMinLength,
                             &Owner::mMinLengthOverride, 4, defaults::MinLength))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ChildShootStartFrame, mChildShootStartFrame,
                             &Owner::mChildShootStartFrameOverride, 5, defaults::ChildShootStartFrame))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ChildShootIntervalFrame, mChildShootIntervalFrame,
                             &Owner::mChildShootIntervalFrameOverride, 6, defaults::ChildShootIntervalFrame))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::ChildShootIntervalDist, mChildShootIntervalDist,
                             &Owner::mChildShootIntervalDistOverride, 7, defaults::ChildShootIntervalDist)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::enemy
