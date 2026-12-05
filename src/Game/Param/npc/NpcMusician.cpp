#include "game/param/npc/NpcMusician.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::NpcMusician> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<game::npc::NpcMusician>::storage[sizeof(ParamTypeSlot<game::npc::NpcMusician>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<game::npc::NpcMusician>::guard;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcMusicianKeys {
inline constexpr char MusicASCommand[] = "MusicASCommand";
inline constexpr char UseFingerASCommand[] = "UseFingerASCommand";
inline constexpr char UseTurnWhenEnter[] = "UseTurnWhenEnter";
inline constexpr char IsPlayingGameData[] = "IsPlayingGameData";
inline constexpr char IsSyncSound[] = "IsSyncSound";
inline constexpr char SLinkKeyName[] = "SLinkKeyName";
inline constexpr char IsSyncBGM[] = "IsSyncBGM";
inline constexpr char SyncGroupName[] = "SyncGroupName";
inline constexpr char UseASTriggerEventSyncSound[] = "UseASTriggerEventSyncSound";
inline constexpr char RestTime[] = "RestTime";
inline constexpr char UseRestASCommand[] = "UseRestASCommand";
inline constexpr char RestASCommand[] = "RestASCommand";
inline constexpr char IsStopMusicConditionRange[] = "IsStopMusicConditionRange";
inline constexpr char StopMusicStartDistance[] = "StopMusicStartDistance";
inline constexpr char StopMusicEndDistance[] = "StopMusicEndDistance";
inline constexpr char PlayMusicConditionArrivalAS[] = "PlayMusicConditionArrivalAS";
inline constexpr char UsePlaySoundYourself[] = "UsePlaySoundYourself";
inline constexpr char SLinkKeyWhenPlaySoundYourself[] = "SLinkKeyWhenPlaySoundYourself";
inline constexpr char IsPlayingSoundYourselfGameData[] = "IsPlayingSoundYourselfGameData";
}  // namespace NpcMusicianKeys

namespace __attribute__((visibility("hidden"))) NpcMusicianDefaults {
extern const sead::SafeString MusicASCommand;
extern const bool UseFingerASCommand;  // retail default: false (@ 0x83f2498c)
extern const bool UseTurnWhenEnter;  // retail default: true (@ 0x83f2498d)
extern const sead::SafeString IsPlayingGameData;
extern const bool IsSyncSound;  // retail default: true (@ 0x83f2498e)
extern const sead::SafeString SLinkKeyName;
extern const bool IsSyncBGM;  // retail default: false (@ 0x83f2498f)
extern const sead::SafeString SyncGroupName;
extern const bool UseASTriggerEventSyncSound;  // retail default: false (@ 0x83f24990)
extern const float RestTime;  // retail default: 600.0f (@ 0x83f24994)
extern const bool UseRestASCommand;  // retail default: false (@ 0x83f24998)
extern const sead::SafeString RestASCommand;
extern const bool IsStopMusicConditionRange;  // retail default: false (@ 0x83f24999)
extern const float StopMusicStartDistance;  // retail default: 1.5f (@ 0x83f2499c)
extern const float StopMusicEndDistance;  // retail default: 5.0f (@ 0x83f249a0)
extern const sead::SafeString PlayMusicConditionArrivalAS;
extern const bool UsePlaySoundYourself;  // retail default: false (@ 0x83f249a4)
extern const sead::SafeString SLinkKeyWhenPlaySoundYourself;
extern const sead::SafeString IsPlayingSoundYourselfGameData;
}  // namespace NpcMusicianDefaults

pp::VisitResult NpcMusician::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, NpcMusicianKeys::Key, m##Key, &NpcMusician::m##Key##Override, \
                             Index, NpcMusicianDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NpcMusician, MusicASCommand, 0);
    VISIT_FIELD(NpcMusician, UseFingerASCommand, 1);
    VISIT_FIELD(NpcMusician, UseTurnWhenEnter, 2);
    VISIT_FIELD(NpcMusician, IsPlayingGameData, 3);
    VISIT_FIELD(NpcMusician, IsSyncSound, 4);
    VISIT_FIELD(NpcMusician, SLinkKeyName, 5);
    VISIT_FIELD(NpcMusician, IsSyncBGM, 6);
    VISIT_FIELD(NpcMusician, SyncGroupName, 7);
    VISIT_FIELD(NpcMusician, UseASTriggerEventSyncSound, 8);
    VISIT_FIELD(NpcMusician, RestTime, 9);
    VISIT_FIELD(NpcMusician, UseRestASCommand, 10);
    VISIT_FIELD(NpcMusician, RestASCommand, 11);
    VISIT_FIELD(NpcMusician, IsStopMusicConditionRange, 12);
    VISIT_FIELD(NpcMusician, StopMusicStartDistance, 13);
    VISIT_FIELD(NpcMusician, StopMusicEndDistance, 14);
    VISIT_FIELD(NpcMusician, PlayMusicConditionArrivalAS, 15);
    VISIT_FIELD(NpcMusician, UsePlaySoundYourself, 16);
    VISIT_FIELD(NpcMusician, SLinkKeyWhenPlaySoundYourself, 17);
    VISIT_FIELD(NpcMusician, IsPlayingSoundYourselfGameData, 18);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
