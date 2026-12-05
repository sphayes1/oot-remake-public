#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class ObjectParameterNode : public TypedParameterNode {
protected:
    bool bindObjectInput(const sead::SafeString& name, ParamPtr<void*>& destination,
                         bool required = true, const char** typeName = nullptr,
                         bool optional = false);
};

static_assert(sizeof(ObjectParameterNode) == sizeof(TypedParameterNode));

}  // namespace game::ai
