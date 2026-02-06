#include <stdint.h>
#include <stdlib.h>

struct ArrayList {
  int* arr; 
  int  size; 
};

struct ArrayList* create_array_list(int reserve_size) {
  if (reserve_size == 0) { 
    reserve_size = 1; 
  }

  int* ptr = (int*) malloc(reserve_size * sizeof(int)); 
  
}

int main() { 

}
