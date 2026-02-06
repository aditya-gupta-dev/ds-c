#include <stdio.h>
#include <stdlib.h>

typedef struct Node { 
  struct Node* next; 
  int data; 
} Node; 

typedef struct { 
  Node* head; 
  int size; 
} LinkedList; 

Node* create_node(int data) { 
  Node* node = (Node*) malloc(sizeof(Node)); 

  node->data = data; 
  node->next = NULL; 

  return node; 
}

LinkedList* create_linked_list(int data) { 
  LinkedList* list = (LinkedList*) malloc(sizeof(LinkedList));

  list->head = create_node(data); 
  list->size = 1; 

  return list; 
}

void append_list(LinkedList* list, int data) { 

  Node* node = create_node(data); 
  Node* curr_node = list->head; 

  while(1) { 
    if(curr_node->next == NULL) { 
      curr_node->next = node;
      return; 
    }
    curr_node = curr_node->next; 
  }
  list->size = list->size + 1; 
}

void debug_list(LinkedList* list) { 
  Node* node = list->head; 
  while(1) { 
    if (node->next == NULL) {
      break; 
    }
    printf("%d -> ", node->data);
    node = node->next; 
  }
  printf("NULL\n"); 
}

int main() { 
  LinkedList *list = create_linked_list(10); 

  append_list(list, 20); 
  append_list(list, 30); 
  append_list(list, 40); 

  debug_list(list);
}
 

