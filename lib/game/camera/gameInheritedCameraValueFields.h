#pragma once

#include "game/camera/playerCameraParameterBase.h"
#include "game/player/gameParameterVisitors.h"
#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamEventTalkAIBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

}  // namespace game::camera

namespace game::camera {

class GameCameraAlpha : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIgnoreCctCollision();
    bool& getInvalidAlphaCtrlByCol();
    bool& getIsUseBoundingSphereForAlphaCtrl();
};

class PlayerCameraParamEventTalkAI : public PlayerCameraParamEventTalkAIBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getHeightOffset();
    bool& getCameraReset();
    bool& getNoConnect();
};

class PlayerCameraParamEventTalkAIRet : public PlayerCameraParamEventTalkAIBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getHeightOffset();
    float& getCount();
    int& getSavePoint();
};

class PlayerCameraParamFix : public PlayerCameraParamCommon {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getFovy();
    float& getSwitchingCushionTimeCameraReset();
    float& getSwitchingCushionTimeInitial();
    float& getLatMin();
    float& getLatMax();
};

}  // namespace game::camera
