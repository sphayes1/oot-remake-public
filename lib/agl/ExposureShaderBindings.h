#pragma once

namespace sead { struct Heap; }

namespace agl {

class ShaderProgram;

void configureColorGrading(ShaderProgram* program, int variant, sead::Heap* heap);
void configureGradingOutputs(ShaderProgram* program, int variant, sead::Heap* heap);
void configureImageOutputs(ShaderProgram* program, int variant, sead::Heap* heap);

}  // namespace agl
