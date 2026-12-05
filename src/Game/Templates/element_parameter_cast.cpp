#include "game/ai/gameElementParameterCast.h"

namespace game::ai {

class Element_StringSelector;
class StringSelectorElementType;

template <> struct NodeParent<StringSelectorElementType> { using Type = NodeParameterType; };
template <> struct NodeParent<NodeParameterType> { using Type = NodeParameterBase; };
template <> struct NodeParent<NodeParameterBase> { using Type = NodeParameterRoot; };

extern template class NodeClassInfo<StringSelectorElementType>;
extern template class NodeClassInfo<NodeParameterType>;
extern template class NodeClassInfo<NodeParameterBase>;
extern template class NodeClassInfo<NodeParameterRoot>;
extern template struct LocalNodeType<Element_StringSelector, StringSelectorElementType>;

template NodeParameterType* castElementParameter<Element_StringSelector, StringSelectorElementType>(
    NodeParameterType*, const NodeTypeInfo*);

}  // namespace game::ai
