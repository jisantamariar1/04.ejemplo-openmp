#include <iostream>
#include <fmt/core.h>
#include <omp.h>




int main() {
/* 
    #pragma omp parallel num_threads(4)
    {
        #pragma omp master
        {

            int thread_count = omp_get_num_threads();
            fmt::println("Goodbye serial world, hello OpenMP !");
            fmt::println("I have {} threads(s)", thread_count);
            
        }
        int theread_id = omp_get_thread_num();

        fmt::println("My thread_id is {}", theread_id);

    } */
/*    #pragma omp parallel
   {
        int thread_id = omp_get_thread_num();

        //ambito de esta variable privada???
        std::string msg = "";

        #pragma omp parallel for
        {
            for (int i = 0; i < thread_id; i++) {
                msg = msg + "*";

            }
        }

        fmt::println("My thread_id is {}, msg: {}", thread_id, msg);

   } */
  int num_elementos = 15;
  //forma automatica de dividir el trabajo entre los hilos
  #pragma omp parallel for num_threads(4)
  for(int i=0; i<15; i++){
        //fmt::println("i: {}, thread_id: {}", i, omp_get_thread_num());
    }
    //forma for manual de dividir el trabajo entre los hilos
    #pragma omp parallel num_threads(4)
    {
        int thread_id = omp_get_thread_num();
        int theread_num = omp_get_num_threads();

        int delta = std::ceil(num_elementos * 1.0 / theread_num);
        int start = thread_id * delta;
        int end = (thread_id + 1) * delta;

        if(thread_id == theread_num - 1){
            end = num_elementos;
        }

        fmt::println("Thread_id: {}, start: {}, end: {}", thread_id, start, end);   

        for(int i=start; i<end; i++){
            
        }
    }
    //Division por saltos 
    #pragma omp parallel num_threads(4)
    {
        int thread_id = omp_get_thread_num();
        int theread_num = omp_get_num_threads();

        for(int i=thread_id; i<num_elementos; i+=4){
        
                fmt::println("Thread_id: {}, index={}", thread_id, i);
            }
        
    }

//pone a funcionatr un bucle infinito en paralelo, cuidado con esto
//control +c para salir del programa
//admin tareas windos ver grafico procesadores logicos

    #pragma omp parallel
    {
        while (false) //true
        {
            /* code */
        }
        
    }
    
    
   
    return 0;
}