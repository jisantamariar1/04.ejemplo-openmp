#include <iostream>
#include <fmt/core.h>
#include <omp.h>




int main() {
    #pragma omp parallel
    {
        #pragma omp master
        {

            int thread_count = omp_get_num_threads();
            fmt::println("Goodbye serial world, hello OpenMP !");
            fmt::println("I have {} threads(s)", thread_count);
        }
        int theread_id = omp_get_thread_num();

        fmt::println("My thread_id is {}", theread_id);

    }
    
    
   
    return 0;
}