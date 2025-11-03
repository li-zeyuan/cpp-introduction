//
// Created by Zeyuan Li on 2025/10/31.
//
#include <iostream>
#include <mutex>
#include <thread>

class LockGuard {
public:
  explicit LockGuard(std::mutex &mtx) : mutex_(mtx) { mutex_.lock(); }

  ~LockGuard() { mutex_.unlock(); }

  // 禁止复制
  LockGuard(const LockGuard &) = delete;
  LockGuard &operator=(const LockGuard &) = delete;

private:
  std::mutex &mutex_;
};

// 互斥量
std::mutex mtx;
// 多线程操作的变量
int shared_data = 0;

void increment() {
  for (int i = 0; i < 10000; ++i) {
    // 申请锁
    LockGuard lock(mtx);
    ++shared_data;
    // 作用域结束后会析构 然后释放锁
  }
}

int main() {
  std::thread t1(increment);
  std::thread t2(increment);

  t1.join();
  t2.join();

  std::cout << "Shared data: " << shared_data << std::endl;

  return 0;
}