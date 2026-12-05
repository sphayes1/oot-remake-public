#include "agl/aglTextureDataMgr.h"

namespace agl {

bool initTextureDataMgrBuf(TextureDataMgr& mgr, void* buf, uint64_t size) {
    return mgr.initBuf(buf, size);
}

}  // namespace agl
