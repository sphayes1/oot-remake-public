#pragma once

#include "pp/ppParamVisitor.h"
#include "game/player/combatParameterTypes.h"

namespace pp {

class ComponentListBaseRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    sead::SafeString mCategory;
    [[maybe_unused]] unsigned char mReserved40[0x38];
    sead::SafeString mLabel;
    unsigned char mLabelOverride;
    unsigned char mCategoryOverride;
};

}  // namespace pp

namespace pp {

class CombinationDataCellBaseRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    sead::SafeString mColumnKey;
    sead::SafeString mRowKey;
    unsigned char mRowKeyOverride;
    unsigned char mColumnKeyOverride;
};

}  // namespace pp

namespace phive {

class ContactCollectionSuperParamRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    bool mCollectRelativeVelocity;
    bool mWarningLessBuffer;
    unsigned char mCollectRelativeVelocityOverride;
    unsigned char mWarningLessBufferOverride;
};

}  // namespace phive

namespace phive {

class ConstraintManualJointBaseParamRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x58];
    sead::SafeString mConstraintName;
    bool mIsAutoConnect;
    unsigned char mConstraintNameOverride;
    unsigned char mIsAutoConnectOverride;
};

}  // namespace phive

namespace phive {

class BreakableGraphEdgeRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    int mIsUnbreakable;
    pp::Vector2i mNodeIdx;
    unsigned char mNodeIdxOverride;
    unsigned char mIsUnbreakableOverride;
};

}  // namespace phive

namespace engine::event {

class ActorStateSettingRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    bool mIgnoreDissentPlayEvent;
    bool mIgnoreEventStartInterval;
    unsigned char mIgnoreDissentPlayEventOverride;
    unsigned char mIgnoreEventStartIntervalOverride;
};

}  // namespace engine::event

namespace engine::infmap {

class InfluenceMapMixtureSettingRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x70];
    sead::SafeString mMapCategory;
    [[maybe_unused]] unsigned char mReserved78[0x28];
    unsigned int mMapCategoryHash;
    unsigned char mMapCategoryOverride;
    unsigned char mMapCategoryHashOverride;
};

}  // namespace engine::infmap
