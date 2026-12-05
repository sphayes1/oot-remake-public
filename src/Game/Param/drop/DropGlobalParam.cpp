#include "game/param/drop/DropGlobalParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::drop::DropGlobalParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropGlobalParamKeys {
inline constexpr char VelYLarge[] = "VelYLarge";
inline constexpr char VelXZLarge[] = "VelXZLarge";
inline constexpr char VelRandomLarge[] = "VelRandomLarge";
inline constexpr char AnglarVelLarge[] = "AnglarVelLarge";
inline constexpr char AnglarVelRandomLarge[] = "AnglarVelRandomLarge";
inline constexpr char VelYSmall[] = "VelYSmall";
inline constexpr char VelXZSmall[] = "VelXZSmall";
inline constexpr char VelRandomSmall[] = "VelRandomSmall";
inline constexpr char AnglarVelSmall[] = "AnglarVelSmall";
inline constexpr char AnglarVelRandomSmall[] = "AnglarVelRandomSmall";
inline constexpr char VelYExploded[] = "VelYExploded";
inline constexpr char VelXZExploded[] = "VelXZExploded";
inline constexpr char VelRandomExploded[] = "VelRandomExploded";
inline constexpr char AnglarVelExploded[] = "AnglarVelExploded";
inline constexpr char AnglarVelRandomExploded[] = "AnglarVelRandomExploded";
inline constexpr char VelYRupee[] = "VelYRupee";
inline constexpr char VelXZRupee[] = "VelXZRupee";
inline constexpr char VelRandomRupee[] = "VelRandomRupee";
inline constexpr char VelYRupeeRabbit[] = "VelYRupeeRabbit";
inline constexpr char VelXZRupeeRabbit[] = "VelXZRupeeRabbit";
inline constexpr char VelRandomRupeeRabbit[] = "VelRandomRupeeRabbit";
inline constexpr char CheckHearingItemDropDistance[] = "CheckHearingItemDropDistance";
}  // namespace DropGlobalParamKeys

namespace __attribute__((visibility("hidden"))) DropGlobalParamDefaults {
extern const float VelYLarge;  // retail default: 12.0f (@ 0x83f221c8)
extern const float VelXZLarge;  // retail default: 4.5f (@ 0x83f221cc)
extern const float VelRandomLarge;  // retail default: 3.0f (@ 0x83f221d0)
extern const float AnglarVelLarge;  // retail default: 150.0f (@ 0x83f221d4)
extern const float AnglarVelRandomLarge;  // retail default: 90.0f (@ 0x83f221d8)
extern const float VelYSmall;  // retail default: 15.0f (@ 0x83f221dc)
extern const float VelXZSmall;  // retail default: 3.0f (@ 0x83f221e0)
extern const float VelRandomSmall;  // retail default: 6.0f (@ 0x83f221e4)
extern const float AnglarVelSmall;  // retail default: 60.0f (@ 0x83f221e8)
extern const float AnglarVelRandomSmall;  // retail default: 30.0f (@ 0x83f221ec)
extern const float VelYExploded;  // retail default: 18.0f (@ 0x83f221f0)
extern const float VelXZExploded;  // retail default: 12.0f (@ 0x83f221f4)
extern const float VelRandomExploded;  // retail default: 0.0f (@ 0x83f221f8)
extern const float AnglarVelExploded;  // retail default: 240.0f (@ 0x83f221fc)
extern const float AnglarVelRandomExploded;  // retail default: 24.0f (@ 0x83f22200)
extern const float VelYRupee;  // retail default: 0.3f (@ 0x83f22204)
extern const float VelXZRupee;  // retail default: 0.6f (@ 0x83f22208)
extern const float VelRandomRupee;  // retail default: 0.3f (@ 0x83f2220c)
extern const float VelYRupeeRabbit;  // retail default: 12.0f (@ 0x83f22210)
extern const float VelXZRupeeRabbit;  // retail default: 1.8f (@ 0x83f22214)
extern const float VelRandomRupeeRabbit;  // retail default: 1.8f (@ 0x83f22218)
extern const float CheckHearingItemDropDistance;  // retail default: 0.0f (@ 0x83f2221c)
}  // namespace DropGlobalParamDefaults

pp::VisitResult DropGlobalParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DropGlobalParamKeys::Key, m##Key, &DropGlobalParam::m##Key##Override, \
                             Index, DropGlobalParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DropGlobalParam, VelYLarge, 0);
    VISIT_FIELD(DropGlobalParam, VelXZLarge, 1);
    VISIT_FIELD(DropGlobalParam, VelRandomLarge, 2);
    VISIT_FIELD(DropGlobalParam, AnglarVelLarge, 3);
    VISIT_FIELD(DropGlobalParam, AnglarVelRandomLarge, 4);
    VISIT_FIELD(DropGlobalParam, VelYSmall, 5);
    VISIT_FIELD(DropGlobalParam, VelXZSmall, 6);
    VISIT_FIELD(DropGlobalParam, VelRandomSmall, 7);
    VISIT_FIELD(DropGlobalParam, AnglarVelSmall, 8);
    VISIT_FIELD(DropGlobalParam, AnglarVelRandomSmall, 9);
    VISIT_FIELD(DropGlobalParam, VelYExploded, 10);
    VISIT_FIELD(DropGlobalParam, VelXZExploded, 11);
    VISIT_FIELD(DropGlobalParam, VelRandomExploded, 12);
    VISIT_FIELD(DropGlobalParam, AnglarVelExploded, 13);
    VISIT_FIELD(DropGlobalParam, AnglarVelRandomExploded, 14);
    VISIT_FIELD(DropGlobalParam, VelYRupee, 15);
    VISIT_FIELD(DropGlobalParam, VelXZRupee, 16);
    VISIT_FIELD(DropGlobalParam, VelRandomRupee, 17);
    VISIT_FIELD(DropGlobalParam, VelYRupeeRabbit, 18);
    VISIT_FIELD(DropGlobalParam, VelXZRupeeRabbit, 19);
    VISIT_FIELD(DropGlobalParam, VelRandomRupeeRabbit, 20);
    VISIT_FIELD(DropGlobalParam, CheckHearingItemDropDistance, 22);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult DropGlobalParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(DropGlobalParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(VelYLarge);
    VISIT_VALUE(VelXZLarge);
    VISIT_VALUE(VelRandomLarge);
    VISIT_VALUE(AnglarVelLarge);
    VISIT_VALUE(AnglarVelRandomLarge);
    VISIT_VALUE(VelYSmall);
    VISIT_VALUE(VelXZSmall);
    VISIT_VALUE(VelRandomSmall);
    VISIT_VALUE(AnglarVelSmall);
    VISIT_VALUE(AnglarVelRandomSmall);
    VISIT_VALUE(VelYExploded);
    VISIT_VALUE(VelXZExploded);
    VISIT_VALUE(VelRandomExploded);
    VISIT_VALUE(AnglarVelExploded);
    VISIT_VALUE(AnglarVelRandomExploded);
    VISIT_VALUE(VelYRupee);
    VISIT_VALUE(VelXZRupee);
    VISIT_VALUE(VelRandomRupee);
    VISIT_VALUE(VelYRupeeRabbit);
    VISIT_VALUE(VelXZRupeeRabbit);
    VISIT_VALUE(VelRandomRupeeRabbit);
    VISIT_VALUE(CheckHearingItemDropDistance);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
