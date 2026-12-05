#include "pp/ppParamVisitProfile.h"
#include "engine/xlink/PropertyEnumEntry.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::xlink::PropertyEnumEntry> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::xlink {

namespace __attribute__((visibility("hidden"))) PropertyEnumEntryKeys {
inline constexpr char EntryName[] = "EntryName";
inline constexpr char EntryValue[] = "EntryValue";
inline constexpr char EnumName[] = "EnumName";
}  // namespace PropertyEnumEntryKeys

namespace __attribute__((visibility("hidden"))) PropertyEnumEntryDefaults {
extern const sead::SafeString EntryName;
extern const int EntryValue;
extern const sead::SafeString EnumName;
}  // namespace PropertyEnumEntryDefaults

pp::VisitResult PropertyEnumEntry::registerFields(pp::ParamVisitor& visitor) {
    using Self = PropertyEnumEntry;
    using pp::visitRegisteredField;
    namespace keys = PropertyEnumEntryKeys;
    namespace defaults = PropertyEnumEntryDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::EntryName, mEntryName, &Self::mEntryNameOverride,
            0, defaults::EntryName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::EntryValue, mEntryValue, &Self::mEntryValueOverride,
            1, defaults::EntryValue))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::EnumName, mEnumName, &Self::mEnumNameOverride,
            2, defaults::EnumName))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::xlink
