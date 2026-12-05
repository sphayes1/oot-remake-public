#include "engine/component/BlackboardParamTableObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<engine::component::BlackboardParamTable> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<engine::component::BlackboardParamTable>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamTableObjectFieldsKeys {
inline constexpr char BlackboardParamStringArray[] = "BlackboardParamStringArray";
inline constexpr char BlackboardParamS8Array[] = "BlackboardParamS8Array";
inline constexpr char BlackboardParamS16Array[] = "BlackboardParamS16Array";
inline constexpr char BlackboardParamS32Array[] = "BlackboardParamS32Array";
inline constexpr char BlackboardParamS64Array[] = "BlackboardParamS64Array";
inline constexpr char BlackboardParamU8Array[] = "BlackboardParamU8Array";
inline constexpr char BlackboardParamU16Array[] = "BlackboardParamU16Array";
inline constexpr char BlackboardParamU32Array[] = "BlackboardParamU32Array";
inline constexpr char BlackboardParamU64Array[] = "BlackboardParamU64Array";
inline constexpr char BlackboardParamF32Array[] = "BlackboardParamF32Array";
inline constexpr char BlackboardParamF64Array[] = "BlackboardParamF64Array";
inline constexpr char BlackboardParamBoolArray[] = "BlackboardParamBoolArray";
inline constexpr char BlackboardParamVec3fArray[] = "BlackboardParamVec3fArray";
inline constexpr char BlackboardParamVec3iArray[] = "BlackboardParamVec3iArray";
inline constexpr char BlackboardParamClr4fArray[] = "BlackboardParamClr4fArray";
inline constexpr char BlackboardParamMtx33fArray[] = "BlackboardParamMtx33fArray";
inline constexpr char BlackboardParamMtx34fArray[] = "BlackboardParamMtx34fArray";
inline constexpr char BlackboardParamQuatfArray[] = "BlackboardParamQuatfArray";
inline constexpr char BlackboardParamPtrArray[] = "BlackboardParamPtrArray";
inline constexpr char BlackboardParamCustomTypeArray[] = "BlackboardParamCustomTypeArray";
}  // namespace BlackboardParamTableObjectFieldsKeys

pp::VisitResult BlackboardParamTableObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = BlackboardParamTableObjectFields;
    namespace keys = BlackboardParamTableObjectFieldsKeys;

    if (pp::registerObjectMember<BlackboardParamTable, true>(
            visitor, *this, keys::BlackboardParamStringArray, &Self::mBlackboardParamStringArray, &Self::mBlackboardParamStringArrayOverride, 0)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamS8Array, &Self::mBlackboardParamS8Array, &Self::mBlackboardParamS8ArrayOverride, 1)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamS16Array, &Self::mBlackboardParamS16Array, &Self::mBlackboardParamS16ArrayOverride, 2)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamS32Array, &Self::mBlackboardParamS32Array, &Self::mBlackboardParamS32ArrayOverride, 3)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamS64Array, &Self::mBlackboardParamS64Array, &Self::mBlackboardParamS64ArrayOverride, 4)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamU8Array, &Self::mBlackboardParamU8Array, &Self::mBlackboardParamU8ArrayOverride, 5)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamU16Array, &Self::mBlackboardParamU16Array, &Self::mBlackboardParamU16ArrayOverride, 6)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamU32Array, &Self::mBlackboardParamU32Array, &Self::mBlackboardParamU32ArrayOverride, 7)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamU64Array, &Self::mBlackboardParamU64Array, &Self::mBlackboardParamU64ArrayOverride, 8)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamF32Array, &Self::mBlackboardParamF32Array, &Self::mBlackboardParamF32ArrayOverride, 9)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamF64Array, &Self::mBlackboardParamF64Array, &Self::mBlackboardParamF64ArrayOverride, 10)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamBoolArray, &Self::mBlackboardParamBoolArray, &Self::mBlackboardParamBoolArrayOverride, 11)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamVec3fArray, &Self::mBlackboardParamVec3fArray, &Self::mBlackboardParamVec3fArrayOverride, 12)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamVec3iArray, &Self::mBlackboardParamVec3iArray, &Self::mBlackboardParamVec3iArrayOverride, 13)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamClr4fArray, &Self::mBlackboardParamClr4fArray, &Self::mBlackboardParamClr4fArrayOverride, 14)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamMtx33fArray, &Self::mBlackboardParamMtx33fArray, &Self::mBlackboardParamMtx33fArrayOverride, 15)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamMtx34fArray, &Self::mBlackboardParamMtx34fArray, &Self::mBlackboardParamMtx34fArrayOverride, 16)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamQuatfArray, &Self::mBlackboardParamQuatfArray, &Self::mBlackboardParamQuatfArrayOverride, 17)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamPtrArray, &Self::mBlackboardParamPtrArray, &Self::mBlackboardParamPtrArrayOverride, 18)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BlackboardParamTable, false>(
            visitor, *this, keys::BlackboardParamCustomTypeArray, &Self::mBlackboardParamCustomTypeArray, &Self::mBlackboardParamCustomTypeArrayOverride, 19)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
