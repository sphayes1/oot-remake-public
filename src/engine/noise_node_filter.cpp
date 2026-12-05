#include "engine/noiseNodeFilter.h"

namespace engine {

namespace {

inline bool startsWithPrefix(const char* str, const char* prefix) {
    while (*prefix != '\0') {
        if (*str != *prefix) {
            return false;
        }
        ++str;
        ++prefix;
    }
    return true;
}

}  // namespace

bool isUnsupportedNoiseNode(const NoiseNodeDesc* node) {
    if (node->type != 1) {
        return true;
    }
    if (startsWithPrefix(node->name, "NoiseLowPerlin")) {
        return true;
    }
    if (startsWithPrefix(node->name, "NoiseLowWorley")) {
        return true;
    }
    return startsWithPrefix(node->name, "NoiseHighWorley");
}

}  // namespace engine
