#include <stdlib.h>
#include <stdio.h>
#define SMS 20
#define SOF -100

typedef char u8;
typedef long u16;
typedef int u32;
typedef void v;

typedef struct stack {
  size_t size;
  int data[SMS];
} Stack_t;

v push(const u32 a, Stack_t *opts){
  if(opts->size >= SMS) {
    exit(SOF);
  }
  opts->data[opts->size] = a;
  opts->size++;
}

u32 pop(Stack_t *opts){
  if(opts->size == 0){
    exit(SOF);
  }
  opts->size--;
  return opts->data[opts->size];
}

u32 main(){
  Stack_t ST1 = {0};
  push(10,&ST1);
  push(15,&ST1);
  for(u32 i = 0; i<ST1.size; i++){
    printf("%d\n", ST1.data[i]);
  }
  pop(&ST1);
  for(u32 i = 0; i<ST1.size; i++){
    printf("%d\n", ST1.data[i]);
  }
}
