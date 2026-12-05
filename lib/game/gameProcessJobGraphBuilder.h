#pragma once

#include <stdint.h>

namespace sead { class Heap; }

namespace game {

class ProcessJobTable;
struct ProcessJobId {
    uint8_t value;
    constexpr ProcessJobId(uint8_t id) : value(id) {}
};

class ProcessJobGraph {
public:
    void addDependency(ProcessJobId from, ProcessJobId to);
};

class ProcessJobGraphBuilder {
public:
    void buildActorAndUiJobs(sead::Heap* heap, ProcessJobTable& jobs, ProcessJobGraph& graph);
    void extendJobChain(sead::Heap* heap, ProcessJobTable& jobs, ProcessJobGraph& graph);
    void buildJobChain(sead::Heap* heap, ProcessJobTable& jobs, ProcessJobGraph& graph);
    void buildMainJobGraph(sead::Heap* heap, ProcessJobTable& jobs, ProcessJobGraph& graph);

private:
    void prepareActorGraph(sead::Heap*, ProcessJobTable&, ProcessJobGraph&);
    void prepareJobChain(sead::Heap*, ProcessJobTable&, ProcessJobGraph&);
    uintptr_t jobHandle(ProcessJobTable& jobs, uint8_t id);
    void registerJob(ProcessJobGraph& graph, uintptr_t handle, uint8_t id,
                     uint16_t attributes, uint8_t flags);

    template <uint8_t Flags, uint8_t... Ids>
    [[gnu::always_inline]] void registerJobs(ProcessJobTable& jobs, ProcessJobGraph& graph) {
        (registerJob(graph, jobHandle(jobs, Ids), Ids, 0x80, Flags), ...);
    }
};

}  // namespace game
