#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::cskip {

enum class __attribute__((visibility("hidden"))) ForbidPushJobSetting : int;

class DefaultPresetParameters {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    engine::cskip::ForbidPushJobSetting& getForbidPushJobSetting();
    bool& getDisableDefaultForbidPushJob();
    bool& getDisableForbidPushJobByArea();
    bool& getIsOverwriteForbidPushJobDis();
    float& getOverwriteForbidPushJobDistance();
    bool& getDisableSkipAll();
    bool& getDisableSkipProc();
    bool& getDisableSkipKinematics();
    bool& getDisableSkipAppearance();
    bool& getDisableSkipXLink();
    float& getDisplayRadius();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mDisplayRadius;
    ForbidPushJobSetting mForbidPushJobSetting;
    float mOverwriteForbidPushJobDistance;
    bool mDisableDefaultForbidPushJob;
    bool mDisableForbidPushJobByArea;
    bool mDisableSkipAll;
    bool mDisableSkipAppearance;
    bool mDisableSkipKinematics;
    bool mDisableSkipProc;
    bool mDisableSkipXLink;
    bool mIsOverwriteForbidPushJobDis;
    unsigned char mForbidPushJobSettingOverride;
    unsigned char mDisableDefaultForbidPushJobOverride;
    unsigned char mDisableForbidPushJobByAreaOverride;
    unsigned char mIsOverwriteForbidPushJobDisOverride;
    unsigned char mOverwriteForbidPushJobDistanceOverride;
    unsigned char mDisableSkipAllOverride;
    unsigned char mDisableSkipProcOverride;
    unsigned char mDisableSkipKinematicsOverride;
    unsigned char mDisableSkipAppearanceOverride;
    unsigned char mDisableSkipXLinkOverride;
    unsigned char mDisplayRadiusOverride;
};

}  // namespace engine::cskip
