#include <iostream>
#include <fmt/core.h>
#include <omp.h>




int main() {
    #pragma omp parallel
    {
        int thread_count = omp_get_num_threads();
    int theread_id = omp_get_thread_num();

    fmt::println("Goodbye serial world, hello OpenMP !");
    fmt::println("I have {} threads(s) and my thread_id is {}", thread_count, theread_id);

    }
    
    
   
    return 0;
}