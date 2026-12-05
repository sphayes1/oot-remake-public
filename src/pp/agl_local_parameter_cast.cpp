#include "pp/ppLocalParameterCast.h"

namespace agl {
class ColorCorrectionStepBaseParam;
class CubeMapUnitParam;
class OfxTextureInfoParam;
}  // namespace agl

namespace pp {

extern template struct LocalParameterDescriptor<agl::ColorCorrectionStepBaseParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<agl::ColorCorrectionStepBaseParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<agl::CubeMapUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<agl::CubeMapUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<agl::OfxTextureInfoParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<agl::OfxTextureInfoParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
