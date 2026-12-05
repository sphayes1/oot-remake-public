#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

enum class EntityMaterialDamageSettingsElementDamageIntensityValue : int;
enum class EntityMaterialDamageSettingsElementDamageTypeValue : int;
enum class __attribute__((visibility("hidden"))) EntityMaterialDamageSettingsElementKnockbackIntensityValue : int;

class EntityMaterialDamageSettingsElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsIncludeAllMaterials();
    bool& getIsIncludeAllSubMaterials();
    bool& getIsIncludeAllUserShapeTags();
    game::life::EntityMaterialDamageSettingsElementDamageTypeValue& getDamageType();
    int& getDamageAmount();
    game::life::EntityMaterialDamageSettingsElementDamageIntensityValue& getDamageIntensity();
    game::life::EntityMaterialDamageSettingsElementKnockbackIntensityValue& getKnockbackIntensity();
    bool& getIsUseStrongImpulseThreshold();
    bool& getIsCheckRelativeVelocity();
    bool& getIsUseNonImpulseContact();

    unsigned char mReserved00[0xd8];
    int mDamageAmount;
    EntityMaterialDamageSettingsElementDamageIntensityValue mDamageIntensity;
    EntityMaterialDamageSettingsElementDamageTypeValue mDamageType;
    EntityMaterialDamageSettingsElementKnockbackIntensityValue mKnockbackIntensity;
    bool mIsCheckRelativeVelocity;
    bool mIsIncludeAllMaterials;
    bool mIsIncludeAllSubMaterials;
    bool mIsIncludeAllUserShapeTags;
    bool mIsUseNonImpulseContact;
    bool mIsUseStrongImpulseThreshold;
    unsigned char mIsIncludeAllMaterialsOverride;
    unsigned char mReservedef[0x1];
    unsigned char mIsIncludeAllSubMaterialsOverride;
    unsigned char mReservedf1[0x1];
    unsigned char mIsIncludeAllUserShapeTagsOverride;
    unsigned char mReservedf3[0x1];
    unsigned char mDamageTypeOverride;
    unsigned char mReservedf5[0x1];
    unsigned char mDamageAmountOverride;
    unsigned char mDamageIntensityOverride;
    unsigned char mKnockbackIntensityOverride;
    unsigned char mIsUseStrongImpulseThresholdOverride;
    unsigned char mIsCheckRelativeVelocityOverride;
    unsigned char mIsUseNonImpulseContactOverride;
};

}  // namespace game::life
