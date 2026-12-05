#include "phive/HelperBonePoseDrivenParamArrayFields.h"

namespace pp {
template <> struct ParamParent<phive::HelperBonePoseDrivenParam> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HelperBonePoseDrivenParamArrayFieldsKeys {
extern const char BaseRotate[];
extern const char Roll[];
extern const char BendH[];
extern const char BendV[];
extern const char TranslateX[];
extern const char TranslateY[];
extern const char TranslateZ[];
extern const char ScaleX[];
extern const char ScaleY[];
extern const char ScaleZ[];
}  // namespace HelperBonePoseDrivenParamArrayFieldsKeys

pp::VisitResult HelperBonePoseDrivenParamArrayFields::registerArrays(pp::ArrayFieldVisitor& visitor) {
    namespace keys = HelperBonePoseDrivenParamArrayFieldsKeys;

    using Self = HelperBonePoseDrivenParamArrayFields;
    if (visitor.field<phive::HelperBonePoseDrivenParam>(
            this, keys::BaseRotate, 3, &Self::mBaseRotateOverride,
            &Self::mBaseRotate))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::HelperBonePoseDrivenParam>(
            this, keys::Roll, 8, &Self::mRollOverride,
            &Self::mRoll))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::HelperBonePoseDrivenParam>(
            this, keys::BendH, 9, &Self::mBendHOverride,
            &Self::mBendH))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::HelperBonePoseDrivenParam>(
            this, keys::BendV, 10, &Self::mBendVOverride,
            &Self::mBendV))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::HelperBonePoseDrivenParam>(
            this, keys::TranslateX, 11, &Self::mTranslateXOverride,
            &Self::mTranslateX))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::HelperBonePoseDrivenParam>(
            this, keys::TranslateY, 12, &Self::mTranslateYOverride,
            &Self::mTranslateY))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::HelperBonePoseDrivenParam>(
            this, keys::TranslateZ, 13, &Self::mTranslateZOverride,
            &Self::mTranslateZ))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::HelperBonePoseDrivenParam>(
            this, keys::ScaleX, 14, &Self::mScaleXOverride,
            &Self::mScaleX))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::HelperBonePoseDrivenParam>(
            this, keys::ScaleY, 15, &Self::mScaleYOverride,
            &Self::mScaleY))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::HelperBonePoseDrivenParam>(
            this, keys::ScaleZ, 16, &Self::mScaleZOverride,
            &Self::mScaleZ))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
