#include <atomic>
#include <bits/stdc++.h>
#include <chrono>
#include <thread>

std::atomic<bool> run = true;
#define time_point                                                             \
  std::chrono::time_point<                                                     \
      std::chrono::system_clock,                                               \
      std::chrono::duration<long, std::ratio<1, 1000000000>>>

double ApproxSqrt(double i) {
  unsigned int f = *(int *)&i;
  f -= 1 << 23;
  f >>= 1;
  f += 1 << 29;
  return reinterpret_cast<double&>(f);
}

void mathSqrt(time_point init) {
  int i = 1;
  while (run) {
    auto sq = ApproxSqrt(reinterpret_cast<double &>(i));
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