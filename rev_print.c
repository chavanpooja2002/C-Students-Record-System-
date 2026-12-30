#include"header.c"
 void rev_print(ST *ptr)    // ST *ptr = hptr; 
 {
	int i=0,c = count(ptr);     //finding number of nodes count. 
	ST **p = (ST **)malloc(c*sizeof(ST *));    //allocates array of pointer memory.
	while(ptr != 0) 
	{
		p[i++] = ptr;          //Assigning every next node addr to array of pointer.
		ptr = ptr->next; 
	}
	for(i=c-1;i>=0;i--)
	printf("%d %s %f\n",p[i]->roll,p[i]->name,p[i]->marks);    //printinig all the records in reverse order.	
 }
