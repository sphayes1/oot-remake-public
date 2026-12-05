#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

enum class __attribute__((visibility("hidden"))) AmiiboDropActorSettingSetAmiiboSetTypeValue : int;
enum class __attribute__((visibility("hidden"))) AmiiboDropActorSettingSetCharacterBaseIDTypeValue : int;
enum class __attribute__((visibility("hidden"))) AmiiboDropActorSettingSetCharacterIDTypeValue : int;
enum class __attribute__((visibility("hidden"))) AmiiboDropActorSettingSetNumberingIDValue : int;
enum class __attribute__((visibility("hidden"))) AmiiboDropActorSettingSetSeriesIDTypeValue : int;

class AmiiboDropActorSettingSet {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x40];
    AmiiboDropActorSettingSetAmiiboSetTypeValue mAmiiboSetType;
    AmiiboDropActorSettingSetCharacterBaseIDTypeValue mCharacterBaseIDType;
    AmiiboDropActorSettingSetCharacterIDTypeValue mCharacterIDType;
    AmiiboDropActorSettingSetNumberingIDValue mNumberingID;
    AmiiboDropActorSettingSetSeriesIDTypeValue mSeriesIDType;
    bool mEnableDailyLimit;
    unsigned char mAmiiboSetTypeOverride;
    unsigned char mNumberingIDOverride;
    unsigned char mCharacterIDTypeOverride;
    unsigned char mCharacterBaseIDTypeOverride;
    unsigned char mSeriesIDTypeOverride;
    unsigned char mEnableDailyLimitOverride;
};

}  // namespace game::ui
