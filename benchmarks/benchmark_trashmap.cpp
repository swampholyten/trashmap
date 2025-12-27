#include "../include/trashmap.hpp"
#include <benchmark/benchmark.h>

static void BM_TrashmapInsert(benchmark::State &state) {
  // TODO: Implement benchmark
  for (auto _ : state) {
    benchmark::DoNotOptimize(state);
  }
}
BENCHMARK(BM_TrashmapInsert)->Threads(1)->Threads(2)->Threads(4)->Threads(8);

static void BM_TrashmapFind(benchmark::State &state) {
  // TODO: Implement benchmark
  for (auto _ : state) {
    benchmark::DoNotOptimize(state);
  }
}
BENCHMARK(BM_TrashmapFind)->Threads(1)->Threads(2)->Threads(4)->Threads(8);

static void BM_TrashmapMixed(benchmark::State &state) {
  // TODO: Implement benchmark
  for (auto _ : state) {
    benchmark::DoNotOptimize(state);
  }
}
BENCHMARK(BM_TrashmapMixed)->Threads(1)->Threads(2)->Threads(4)->Threads(8);

BENCHMARK_MAIN();
