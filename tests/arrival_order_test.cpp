// Run from repository root: g++ -std=c++17 tests/arrival_order_test.cpp -o arrival_order_test && ./arrival_order_test
#include <cassert>
#define main scheduler_demo_main
#include "../OS project.cpp"
#undef main

int main() {
    // P2 arrives during P1's first time slice and should run next.
    vector<Process> duringSlice = {{1, 0, 6, 6, 0}, {2, 1, 1, 1, 0}};
    roundRobinScheduler(duringSlice, 3);
    assert(duringSlice[0].finishTime == 7);
    assert(duringSlice[1].finishTime == 4);

    // The input vector is not ordered by arrival time.
    vector<Process> unsorted = {{1, 0, 6, 6, 0}, {2, 2, 1, 1, 0}, {3, 1, 1, 1, 0}};
    roundRobinScheduler(unsorted, 3);
    assert(unsorted[0].finishTime == 8);
    assert(unsorted[1].finishTime == 5);
    assert(unsorted[2].finishTime == 4);

    // Equal-time arrivals retain the original input order.
    vector<Process> tied = {{1, 0, 6, 6, 0}, {2, 1, 1, 1, 0}, {3, 1, 1, 1, 0}};
    roundRobinScheduler(tied, 3);
    assert(tied[0].finishTime == 8);
    assert(tied[1].finishTime == 4);
    assert(tied[2].finishTime == 5);

    // A process arriving at a time-slice boundary is queued before requeue.
    vector<Process> boundary = {{1, 0, 6, 6, 0}, {2, 3, 1, 1, 0}};
    roundRobinScheduler(boundary, 3);
    assert(boundary[0].finishTime == 7);
    assert(boundary[1].finishTime == 4);
    cout << "All 4 arrival-order regression scenarios passed.\n";
}
