#include "engine/BlackboardParamTableObjects.h"

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamTableObjectsKeys {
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
}  // namespace BlackboardParamTableObjectsKeys

pp::VisitResult BlackboardParamTableObjects::visitObjects(pp::ObjectVisitor& visitor) {
    namespace keys = BlackboardParamTableObjectsKeys;

    if (visitor.field(keys::BlackboardParamStringArray, getBlackboardParamStringArray())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamS8Array, getBlackboardParamS8Array()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamS16Array, getBlackboardParamS16Array()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamS32Array, getBlackboardParamS32Array()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamS64Array, getBlackboardParamS64Array()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamU8Array, getBlackboardParamU8Array()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamU16Array, getBlackboardParamU16Array()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamU32Array, getBlackboardParamU32Array()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamU64Array, getBlackboardParamU64Array()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamF32Array, getBlackboardParamF32Array()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamF64Array, getBlackboardParamF64Array()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamBoolArray, getBlackboardParamBoolArray()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamVec3fArray, getBlackboardParamVec3fArray()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamVec3iArray, getBlackboardParamVec3iArray()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamClr4fArray, getBlackboardParamClr4fArray()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamMtx33fArray, getBlackboardParamMtx33fArray()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamMtx34fArray, getBlackboardParamMtx34fArray()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamQuatfArray, getBlackboardParamQuatfArray()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamPtrArray, getBlackboardParamPtrArray()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlackboardParamCustomTypeArray, getBlackboardParamCustomTypeArray()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
