#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckTypeAreaBox {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::Vector3f& getAttentionMin();
    sead::Vector3f& getAttentionMax();
    bool& getForceEditModelArea();
    sead::Vector3f& getModelMin();
    sead::Vector3f& getModelMax();
    bool& getForceEditMargin();
    sead::Vector3f& getMarginMin();
    sead::Vector3f& getMarginMax();
    sead::Vector3f& getAutoMarginDefaultMin();
    sead::Vector3f& getAutoMarginDefaultMax();
    sead::Vector3f& getAutoMarginLockOnMin();
    sead::Vector3f& getAutoMarginLockOnMax();
    sead::Vector3f& getAutoMarginBootMin();
    sead::Vector3f& getAutoMarginBootMax();
    sead::Vector3f& getAutoMarginPickupMin();
    sead::Vector3f& getAutoMarginPickupMax();

    unsigned char mReserved00[0x88];
    sead::Vector3f mAttentionMax;
    sead::Vector3f mAttentionMin;
    sead::Vector3f mAutoMarginBootMax;
    sead::Vector3f mAutoMarginBootMin;
    sead::Vector3f mAutoMarginDefaultMax;
    sead::Vector3f mAutoMarginDefaultMin;
    sead::Vector3f mAutoMarginLockOnMax;
    sead::Vector3f mAutoMarginLockOnMin;
    sead::Vector3f mAutoMarginPickupMax;
    sead::Vector3f mAutoMarginPickupMin;
    sead::Vector3f mMarginMax;
    sead::Vector3f mMarginMin;
    sead::Vector3f mModelMax;
    sead::Vector3f mModelMin;
    bool mForceEditMargin;
    bool mForceEditModelArea;
    unsigned char mAttentionMinOverride;
    unsigned char mAttentionMaxOverride;
    unsigned char mForceEditModelAreaOverride;
    unsigned char mModelMinOverride;
    unsigned char mModelMaxOverride;
    unsigned char mForceEditMarginOverride;
    unsigned char mMarginMinOverride;
    unsigned char mMarginMaxOverride;
    unsigned char mAutoMarginDefaultMinOverride;
    unsigned char mAutoMarginDefaultMaxOverride;
    unsigned char mAutoMarginLockOnMinOverride;
    unsigned char mAutoMarginLockOnMaxOverride;
    unsigned char mAutoMarginBootMinOverride;
    unsigned char mAutoMarginBootMaxOverride;
    unsigned char mAutoMarginPickupMinOverride;
    unsigned char mAutoMarginPickupMaxOverride;
};

}  // namespace game::attention
