#include <iostream>
#include <atomic>
#include <thread>
using namespace std;

atomic<int> counter{ 0 }; // ��������� ����������

// �������, ������� ��������� ������
void increment()
{
    for (int i = 0; i < 100000; ++i) {
        counter.fetch_add(1); // ��������� ����������
        // ��� ������ counter++;
    }
}

int main()
{
    setlocale(0, "ru");
    thread t1(increment);
    thread t2(increment);

    t1.join();
    t2.join();

    std::cout << "Результат: " << counter.load() << std::endl;
    return 0;
}