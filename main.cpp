#include <iostream>
#include <thread>
#include <mutex>

std::mutex g_count_mutex;

void f_th1()
{
    g_count_mutex.lock();
    for(int i = 0; i < 10; i++){
        std::cout << "Thread 1: babadinho " << i << std::endl;
    }
    g_count_mutex.unlock();
}

void f_th2(int _par1)
{
    g_count_mutex.lock();
    for(int i = 0; i < 10; i++){
        std::cout << "Thread 2: babadinho " << i << " com o parametro " << _par1 << std::endl;
    }
    g_count_mutex.unlock();
}

int main()
{
    std::cout << "criando e executando as threads..." << std::endl;

    std::thread th1(f_th1);
    std::thread th2(f_th2, 2025);

    th1.join();
    th2.join();

    std::cout << "saindo..." << std::endl;

    return 0;
}
