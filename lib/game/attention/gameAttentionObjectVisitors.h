#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace game::attention {
class CheckAIScheduleCheck;
class CheckAIScheduleIsFly;
class CheckActionVerb;
class CheckActionVerbAllSlot;
class CheckAffiliation;
class CheckAngle;
class CheckBlackBoard;
class CheckCharacterOn;
class CheckGameData;
class CheckLine;
class CheckRideHorse;
class CheckRideSpace;
class CheckScreen;
class CheckSleep;
class CheckTag;
class CheckTerror;
class CheckTypeAreaBase;
class CheckTypeAreaBox;
class CheckTypeAreaCylinderFan;
class CheckTypeAreaEachOther;
class CheckTypeAreaFan;
class CheckTypeAreaFanSelectPlayer;
class CheckTypeAreaSphere;
class CheckTypeUITargetLine;
class TimeDivision;
}  // namespace game::attention

namespace game::attention {

class ClientCheckList {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<ClientCheckList> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    game::attention::CheckActionVerb* mCheckActionVerb;
    game::attention::CheckActionVerbAllSlot* mCheckActionVerbAllSlot;
    game::attention::CheckAffiliation* mCheckAffiliation;
    game::attention::CheckAIScheduleCheck* mCheckAIScheduleCheck;
    game::attention::CheckAIScheduleIsFly* mCheckAIScheduleIsFly;
    game::attention::CheckBlackBoard* mCheckBlackBoard;
    game::attention::CheckCharacterOn* mCheckCharacterOn;
    game::attention::CheckGameData* mCheckGameData;
    game::attention::CheckLine* mCheckLine;
    game::attention::CheckRideHorse* mCheckRideHorse;
    game::attention::CheckRideSpace* mCheckRideSpace;
    game::attention::CheckScreen* mCheckScreen;
    game::attention::CheckSleep* mCheckSleep;
    game::attention::CheckTag* mCheckTag;
    game::attention::CheckTerror* mCheckTerror;
    game::attention::TimeDivision* mCheckTimeDivision;
    game::attention::CheckAngle* mCheckTypeAngle;
    game::attention::CheckTypeAreaBase* mCheckTypeAreaBase;
    game::attention::CheckTypeAreaBox* mCheckTypeAreaBox;
    game::attention::CheckTypeAreaCylinderFan* mCheckTypeAreaCylinderFan;
    game::attention::CheckTypeAreaEachOther* mCheckTypeAreaEachOther;
    game::attention::CheckTypeAreaFan* mCheckTypeAreaFan;
    game::attention::CheckTypeAreaFanSelectPlayer* mCheckTypeAreaFanSelectPlayer;
    game::attention::CheckTypeAreaSphere* mCheckTypeAreaSphere;
    game::attention::CheckTypeUITargetLine* mCheckUITarget;
    [[maybe_unused]] unsigned char mReserved100[0x4];
    unsigned char mOverrideFlags[26];
};

}  // namespace game::attention

namespace game::pa {

class DetectorWallCheckParamCctContactResultAndCylinderShapeCast {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mFilterHitParam;
    [[maybe_unused]] unsigned char mReserved50[0x20];
    void* mShapeCastParams;
    [[maybe_unused]] unsigned char mReserved78[0x8];
    unsigned char mOverrideFlags[4];
};

class DetectorWallCheckParamShapeCastBaseDir {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mFilterHitParam;
    [[maybe_unused]] unsigned char mReserved50[0x20];
    void* mShapeCastParams;
    [[maybe_unused]] unsigned char mReserved78[0x10];
    unsigned char mOverrideFlags[4];
};

}  // namespace game::pa
