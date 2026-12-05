#include "game/player/actorInfoRow.h"

namespace game::actor {

struct BymlHeader {
    uint16_t magic;
    uint16_t version;
    uint32_t keyTableOffset;
    uint32_t stringTableOffset;
};

namespace keys {
extern const char RowId[];
extern const char HorseNatureType[];
extern const char HorseSpeedType[];
extern const char HorseType[];
extern const char MainRigidBodyLayer[];
extern const char ModelVariationAnims[];
extern const char CreatePriority[];
extern const char DefaultAffiliation[];
extern const char DeleteTemperatures[];
extern const char DeleteTimes[];
extern const char HoldAnimationType[];
extern const char HorseStamina[];
extern const char HorseTackType[];
extern const char InvalidTemperatures[];
extern const char InvalidTimes[];
extern const char MaxLife[];
extern const char TraverseRadius[];
extern const char YLimitHeight[];
extern const char HasAutoAnim[];
extern const char HasLightRigBone[];
extern const char HasSpeakerName[];
extern const char IgnoreSystemCullingMgr[];
extern const char IsAppearWithGlassTruth[];
extern const char IsAreaCullingDisable[];
extern const char IsBakeCaster[];
extern const char IsCalcWaterVolumeXZFromModel[];
extern const char IsCheckFairyCount[];
extern const char IsDisappearWithGlassTruth[];
extern const char IsEnableLocalDepthShadow[];
extern const char IsFarActor[];
extern const char IsForceEnableStaticDepthShadow[];
extern const char IsForceIndoor[];
extern const char IsForceOutdoor[];
extern const char IsInvalidOcclusionCulling[];
extern const char IsInvalidShapeLod[];
extern const char IsInvalidWaterVolume[];
extern const char IsRespawn[];
extern const char IsShortCreateRadiusInHeavy[];
extern const char IsWaterFogTypeFairyFountain[];
extern const char IsWaterFogTypeFishing[];
extern const char IsWaterFogTypeMisc0[];
extern const char IsWaterFogTypeMisc1[];
extern const char UseAreaShapeType[];
extern const char UseConcenteredRenderer[];
}  // namespace keys

struct EnumReader {
    const void* methods;
    int32_t* value;
    void readCreatePriority(const BymlField&);
    void readAffiliation(const BymlField&);
    void readHoldAnimation(const BymlField&);
};

extern const unsigned char CreatePriorityMethods[];
extern const unsigned char* const AffiliationTable;
extern const unsigned char* const HoldAnimationTable;
uint32_t hashName(const char* text, uint32_t seed);
int32_t findTackType(uint32_t hash);

namespace {

uint32_t nativeWord(uint32_t word, bool swapped) {
    return swapped ? __builtin_bswap32(word) : word;
}

const char* stringAt(const BymlField& field) {
    const BymlHeader* file = field.file;
    const bool swapped = file->magic == 0x5942;
    const auto offset = static_cast<int32_t>(nativeWord(file->stringTableOffset, swapped));
    if (!offset)
        return nullptr;
    const auto* table = reinterpret_cast<const uint8_t*>(file) + offset;
    const auto wordAt = [table, swapped](int32_t index) {
        uint32_t value;
        const auto* entry = table + int64_t(index) * 4;
        __builtin_memcpy(&value, entry + sizeof(uint32_t), sizeof(value));
        return nativeWord(value, swapped);
    };
    uint64_t baseOffset = 0;
    if (table[0] == 0xc5) [[unlikely]]
        __builtin_memcpy(&baseOffset, table + wordAt(0), sizeof(baseOffset));
    return reinterpret_cast<const char*>(table + wordAt(field.integer()) + baseOffset);
}

template <void (EnumReader::*Read)(const BymlField&)>
void readEnum(const BymlField& row, const char* key, int32_t& destination, const void* methods) {
    EnumReader reader{methods, &destination};
    const auto result = row.findField(key);
    BymlField field;
    field.file = result.file;
    field.word = result.word;
    field.type = result.type;
    (reader.*Read)(field);
}

void readString(const BymlField& field, const char*& out) {
    if (field.type == BymlType::String) [[likely]] {
        if (const char* text = stringAt(field))
            out = text;
    }
}

void readInt(const BymlField& field, int32_t& out) {
    if (field.type == BymlType::Int)
        out = field.integer();
}

void readFloat(const BymlField& field, float& out) {
    if (field.type == BymlType::Float)
        out = field.floatingPoint();
}

void readBool(const BymlField& field, bool& out) {
    if (field.type == BymlType::Bool)
        out = field.word != 0;
}

void readTackType(const BymlField& field, int32_t& out) {
    if (field.type == BymlType::String) [[likely]] {
        if (const char* text = stringAt(field)) {
            const int32_t type = findTackType(hashName(text, 0));
            if (type >= 0)
                out = type;
        }
        return;
    }
    if (field.type != BymlType::UInt && (field.type != BymlType::Int || field.integer() < 0))
        return;
    if (const int32_t type = findTackType(field.word); type >= 0)
        out = type;
}

}  // namespace

void ActorInfoRow::read(const BymlField& row) {
    readString(row.findRowId(keys::RowId), mRowId);
    readString(row.findField(keys::HorseNatureType), mHorseNatureType);
    readString(row.findField(keys::HorseSpeedType), mHorseSpeedType);
    readString(row.findField(keys::HorseType), mHorseType);
    readString(row.findField(keys::MainRigidBodyLayer), mMainRigidBodyLayer);
    row.findNestedField(mModelVariationAnims, keys::ModelVariationAnims);
    readEnum<&EnumReader::readCreatePriority>(row, keys::CreatePriority, mCreatePriority, CreatePriorityMethods);
    readEnum<&EnumReader::readAffiliation>(row, keys::DefaultAffiliation, mDefaultAffiliation, AffiliationTable + 16);
    readInt(row.findField(keys::DeleteTemperatures), mDeleteTemperatures);
    readInt(row.findField(keys::DeleteTimes), mDeleteTimes);
    readEnum<&EnumReader::readHoldAnimation>(row, keys::HoldAnimationType, mHoldAnimationType, HoldAnimationTable + 16);
    readInt(row.findField(keys::HorseStamina), mHorseStamina);
    readTackType(row.findField(keys::HorseTackType), mHorseTackType);
    readInt(row.findField(keys::InvalidTemperatures), mInvalidTemperatures);
    readInt(row.findField(keys::InvalidTimes), mInvalidTimes);
    readInt(row.findField(keys::MaxLife), mMaxLife);
    readInt(row.findField(keys::TraverseRadius), mTraverseRadius);
    readFloat(row.findField(keys::YLimitHeight), mYLimitHeight);
    readBool(row.findField(keys::HasAutoAnim), mHasAutoAnim);
    readBool(row.findField(keys::HasLightRigBone), mHasLightRigBone);
    readBool(row.findField(keys::HasSpeakerName), mHasSpeakerName);
    readBool(row.findField(keys::IgnoreSystemCullingMgr), mIgnoreSystemCullingMgr);
    readBool(row.findField(keys::IsAppearWithGlassTruth), mIsAppearWithGlassTruth);
    readBool(row.findField(keys::IsAreaCullingDisable), mIsAreaCullingDisable);
    readBool(row.findField(keys::IsBakeCaster), mIsBakeCaster);
    readBool(row.findField(keys::IsCalcWaterVolumeXZFromModel), mIsCalcWaterVolumeXZFromModel);
    readBool(row.findField(keys::IsCheckFairyCount), mIsCheckFairyCount);
    readBool(row.findField(keys::IsDisappearWithGlassTruth), mIsDisappearWithGlassTruth);
    readBool(row.findField(keys::IsEnableLocalDepthShadow), mIsEnableLocalDepthShadow);
    readBool(row.findField(keys::IsFarActor), mIsFarActor);
    readBool(row.findField(keys::IsForceEnableStaticDepthShadow), mIsForceEnableStaticDepthShadow);
    readBool(row.findField(keys::IsForceIndoor), mIsForceIndoor);
    readBool(row.findField(keys::IsForceOutdoor), mIsForceOutdoor);
    readBool(row.findField(keys::IsInvalidOcclusionCulling), mIsInvalidOcclusionCulling);
    readBool(row.findField(keys::IsInvalidShapeLod), mIsInvalidShapeLod);
    readBool(row.findField(keys::IsInvalidWaterVolume), mIsInvalidWaterVolume);
    readBool(row.findField(keys::IsRespawn), mIsRespawn);
    readBool(row.findField(keys::IsShortCreateRadiusInHeavy), mIsShortCreateRadiusInHeavy);
    readBool(row.findField(keys::IsWaterFogTypeFairyFountain), mIsWaterFogTypeFairyFountain);
    readBool(row.findField(keys::IsWaterFogTypeFishing), mIsWaterFogTypeFishing);
    readBool(row.findField(keys::IsWaterFogTypeMisc0), mIsWaterFogTypeMisc0);
    readBool(row.findField(keys::IsWaterFogTypeMisc1), mIsWaterFogTypeMisc1);
    readBool(row.findField(keys::UseAreaShapeType), mUseAreaShapeType);
    readBool(row.findField(keys::UseConcenteredRenderer), mUseConcenteredRenderer);
}

}  // namespace game::actor
