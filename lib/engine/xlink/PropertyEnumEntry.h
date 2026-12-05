#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::xlink {

class PropertyEnumEntry {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mEntryName;
    sead::SafeString mEnumName;
    int mEntryValue;
    unsigned char mEntryNameOverride;
    unsigned char mEntryValueOverride;
    unsigned char mEnumNameOverride;
};

}  // namespace engine::xlink
