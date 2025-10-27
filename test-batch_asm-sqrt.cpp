#include <atomic>
#include <bits/stdc++.h>
#include <chrono>
#include <cmath>
#include <thread>
double asm_sqrt(unsigned long long x) {
    double result;
    __asm__ (
        "fsqrt"               // x86 FPU sqrt instruction
        : "=t"(result)        // output: top of FPU stack → result
        : "0"(static_cast<double>(x))              // input: x in st(0)
    );
    return result;
}
std::atomic<bool> run = true;
#define time_point                                                             \
  std::chrono::time_point<                                                     \
      std::chrono::system_clock,                                               \
      std::chrono::duration<long, std::ratio<1, 1000000000>>>

void mathSqrt(time_point init) {
  int i = 1;
  while (run) {
    auto sq = asm_sqrt(i);
    std::chrono::duration<double> time =
        std::chrono::system_clock::now() - init;
    std::cout << i++ << "," << (time).count() << "\n";
  }
  std::cout << std::endl;
}

int main() {
  std::cout << "number,time\n";
  auto init = std::chrono::system_clock::now();
  std::thread sqrtThread(mathSqrt, init);
  std::this_thread::sleep_for(std::chrono::seconds(1));
  run = false;
  sqrtThread.join();
  return 0;
}