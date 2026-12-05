#include "game/param/drop/DropLotteryMasterData.h"

namespace pp {
template <> struct ParamParent<game::drop::DropLotteryMasterData> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropLotteryMasterDataKeys {
inline constexpr char HpActor[] = "HpActor";
inline constexpr char MpActor[] = "MpActor";
inline constexpr char ArrowActor[] = "ArrowActor";
inline constexpr char ArrowActorMid[] = "ArrowActorMid";
inline constexpr char DekuSeedActor[] = "DekuSeedActor";
inline constexpr char DekuSeedActorMid[] = "DekuSeedActorMid";
inline constexpr char DekuStickActor[] = "DekuStickActor";
inline constexpr char DekuNutActor[] = "DekuNutActor";
inline constexpr char BombActor[] = "BombActor";
inline constexpr char BombchuActor[] = "BombchuActor";
inline constexpr char InsectActorName[] = "InsectActorName";
inline constexpr char FairyActorName[] = "FairyActorName";
inline constexpr char MaxFairyNum[] = "MaxFairyNum";
inline constexpr char FoliageProbability[] = "FoliageProbability";
inline constexpr char FoliageDropInterval[] = "FoliageDropInterval";
inline constexpr char ReplaceInsectBeansHoleDistance[] = "ReplaceInsectBeansHoleDistance";
}  // namespace DropLotteryMasterDataKeys

namespace __attribute__((visibility("hidden"))) DropLotteryMasterDataDefaults {
extern const sead::SafeString HpActor;
extern const sead::SafeString MpActor;
extern const sead::SafeString ArrowActor;
extern const sead::SafeString ArrowActorMid;
extern const sead::SafeString DekuSeedActor;
extern const sead::SafeString DekuSeedActorMid;
extern const sead::SafeString DekuStickActor;
extern const sead::SafeString DekuNutActor;
extern const sead::SafeString BombActor;
extern const sead::SafeString BombchuActor;
extern const sead::SafeString InsectActorName;
extern const sead::SafeString FairyActorName;
extern const int MaxFairyNum;  // retail default: 2 (@ 0x83f1d3ac)
extern const float FoliageProbability;  // retail default: 0.0f (@ 0x83f1d3b0)
extern const float FoliageDropInterval;  // retail default: 30.0f (@ 0x83f1d3b4)
extern const float ReplaceInsectBeansHoleDistance;  // retail default: 5.0f (@ 0x83f1d3b8)
}  // namespace DropLotteryMasterDataDefaults

pp::VisitResult DropLotteryMasterData::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DropLotteryMasterDataKeys::Key, m##Key, &DropLotteryMasterData::m##Key##Override, \
                             Index, DropLotteryMasterDataDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DropLotteryMasterData, HpActor, 5);
    VISIT_FIELD(DropLotteryMasterData, MpActor, 6);
    VISIT_FIELD(DropLotteryMasterData, ArrowActor, 7);
    VISIT_FIELD(DropLotteryMasterData, ArrowActorMid, 8);
    VISIT_FIELD(DropLotteryMasterData, DekuSeedActor, 9);
    VISIT_FIELD(DropLotteryMasterData, DekuSeedActorMid, 10);
    VISIT_FIELD(DropLotteryMasterData, DekuStickActor, 11);
    VISIT_FIELD(DropLotteryMasterData, DekuNutActor, 12);
    VISIT_FIELD(DropLotteryMasterData, BombActor, 13);
    VISIT_FIELD(DropLotteryMasterData, BombchuActor, 14);
    VISIT_FIELD(DropLotteryMasterData, InsectActorName, 15);
    VISIT_FIELD(DropLotteryMasterData, FairyActorName, 16);
    VISIT_FIELD(DropLotteryMasterData, MaxFairyNum, 17);
    VISIT_FIELD(DropLotteryMasterData, FoliageProbability, 18);
    VISIT_FIELD(DropLotteryMasterData, FoliageDropInterval, 19);
    VISIT_FIELD(DropLotteryMasterData, ReplaceInsectBeansHoleDistance, 21);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
