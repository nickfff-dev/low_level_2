#include <stdio.h>
#include <stdlib.h>

struct list_elem {
	int data;
	struct list_elem *pointer;
} arr[3];

struct list_elem *sort_list(struct list_elem *list);
struct list_elem *sort_list(struct list_elem *list)
{
	struct list_elem *temp, *list_head, *next_pointer, dummy;

	dummy.pointer = list;
	temp = &dummy;
	list_head = temp->pointer;
	
	while ((list_head = temp->pointer) && list_head->pointer)
	{
		if (list_head->data > list_head->pointer->data)
		{
			temp->pointer = list_head->pointer;
			list_head->pointer = 
		}
	}
	
}
