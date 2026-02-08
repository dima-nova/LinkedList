#include <stdio.h>
#include <stdlib.h>


typedef struct node {
	int num;
	struct node* next;
	} Node;

void push_front(Node** linked_list, int num);

int get_element_by_index(Node* node, int index);

void free_list(Node** linked_list);

int main(void) {

	Node* linked_list = malloc(sizeof(Node));

	linked_list->num = 1;
	linked_list->next = NULL; // index = 2
	push_front(&linked_list, 2); // index = 1
	push_front(&linked_list, 3); // index = 0   

	printf("%i\n", get_element_by_index(linked_list, 1));


	free_list(&linked_list);
		
	return 0;
}

void push_front(Node** linked_list, int num) {
	Node* new_node_p = malloc(sizeof(Node));
	new_node_p->num = num;
	new_node_p->next = *linked_list;
	*linked_list = new_node_p;
}


int get_element_by_index(Node* node, int index) {
	Node* last_node = node;

	for (int i=0; i<index; i++) {
		if (last_node->next == NULL) {
			printf("ERROR: Index out of range");
			return 0;
		}
		last_node = last_node->next;
	}

	int result = last_node->num;
	return result;
}


// Clear 
void free_list(Node** linked_list) {
	Node* current = *linked_list;

	while (current != NULL) {
		Node* next = current->next;
		free(current);
		current = next;
	}
	*linked_list = NULL;
}
