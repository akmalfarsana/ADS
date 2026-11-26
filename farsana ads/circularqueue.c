   #include<stdio.h>
   #define SIZE 5
   int queue[SIZE];
   int front=-1,rear=-1;
   void enqueue(int value){
       if((rear+1)%SIZE==front)
       {
           printf("queue is full(overflow).\n");
           return;
      }
      if(front==-1)
          front=0;
      rear=(rear+1)%SIZE;
      queue[rear]=value;
      printf("%d inserted.\n",value);
      }
  void dequeue()
  {
      if(front==-1)
      {
          printf("Queue is empty(underflow).\n");
          return;
      }
      printf("%d deleted.\n",queue[front]);
      if(front==rear)
          front=rear=-1;
      else
          front=(front+1)%SIZE;
  }
  void display()
  {
      if(front==-1)
      {
          printf("queue is empty.\n");
          return;
      }
      printf("queue:");
      int i=front;
      while(1){
          printf("%d",queue[i]);
          if(i==rear)
              break;
          i=(i+1)%SIZE;
      }
      printf("\n");
  }
  int main()
  {
      int choice,value;
      while(1){
          printf("\n---Circular queue---\n");
          printf("1.Insert\n2.Delete\n3.Display\n4.Exit\n");
          printf("Enter choice:");
          scanf("%d",&choice);
          switch(choice){
              case 1:
                  printf("Enter value to insert:");
                  scanf("%d",&value);
                  enqueue(value);
                  break;
              case 2:
                  dequeue();
                  break;
              case 3:
                  display();
                  break;
              case 4:
                  return 0;
              default:
                  printf("Invalid choice.\n");
          }
      }
  }
