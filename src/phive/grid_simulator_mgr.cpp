#include "phive/GridSimulatorMgr.h"

#include "sead/prim/seadSafeString.h"

#include <stddef.h>

namespace phive::grid {

struct UpdateTime {
    float step;
    float scale;
};

struct Partition {
    int count;
    int index;
    UpdateTime time;
};

class Calculator {
public:
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual void reserved3() = 0;
    virtual void prepare(const UpdateTime&) = 0;
    virtual void calculate(const Partition&) = 0;
    virtual void finish(const UpdateTime&) = 0;
    virtual bool shouldUpdate(int mode) = 0;
};

struct CalculatorNode : ListNode {
    Calculator* calculator;
};

struct Job {
    struct Methods {
        void (*reserved[3])(Job*);
        void (*destroy)(Job*);
    };
    const Methods* methods;
    Calculator* calculator;
    UpdateTime time;
    int partition;
};

struct JobSlot {
    unsigned char header[0x10];
    Job job;
};

struct Fence { void reset(); };
struct Batch { void clear(); };
struct Workers {
    void submit(Fence*, Batch*);
    void wait();
};
struct Queue {
    void setLabel(const sead::SafeString&, const unsigned&);
    void begin();
    JobSlot* acquire();
    void seal();
    void finish(Batch*);
};

struct Scheduler {
    unsigned char state[0xa0];
    Fence* fence;
    Workers* workers;
    Batch* batch;
    Queue* queue;
};

static_assert(offsetof(JobSlot, job) == 0x10);
static_assert(offsetof(Job, partition) == 0x18);
static_assert(offsetof(Scheduler, fence) == 0xa0);

extern Scheduler* scheduler;
extern __attribute__((visibility("hidden"))) const Job::Methods calculatorJob;
inline constexpr __attribute__((visibility("hidden"))) char updateName[] =
    "phive::GridSimulatorMgr::updateCpuCalculatorForMultiThread";
}  // namespace phive::grid

namespace phive {

void GridSimulatorMgr::updateCpuCalculatorForMultiThread(int mode, float step, float scale) {
    using namespace grid;

    if (!mCalculatorCount)
        return;

    auto* fence = scheduler->fence;
    auto* workers = scheduler->workers;
    auto* batch = scheduler->batch;
    auto* queue = scheduler->queue;
    const bool ready = fence && workers && batch && queue;
    if (!ready) [[unlikely]] {
        updateCpuCalculator(mode, step, scale);
        return;
    }

    const auto* boundary = &mCalculators;
    queue->setLabel(updateName, 0xff00ffffu);
    constexpr int partitionCount = 6;
    for (auto* node = mCalculators.next; node != boundary; node = node->next) {
        auto* calculator = static_cast<CalculatorNode*>(node)->calculator;
        if (!calculator->shouldUpdate(mode)) [[unlikely]]
            continue;

        calculator->prepare({step, scale});
        fence->reset();
        batch->clear();
        queue->begin();

        for (int partition = 0; partition < partitionCount; ++partition) {
            auto& job = queue->acquire()->job;
            job.methods->destroy(&job);
            job = {&calculatorJob, calculator, {step, scale}, partition};
        }

        queue->seal();
        queue->finish(batch);
        workers->submit(fence, batch);
        workers->wait();
        calculator->finish({step, scale});
    }
    fence->reset();
}

}  // namespace phive
