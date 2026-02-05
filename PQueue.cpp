/*
 * LaQueue
 * 
 * 
 * This is part of a series of labs for the Liberal Arts and Science Academy.
 * The series of labs provides a mockup of an POSIX Operating System
 * referred to as LA(SA)nix or LAnix.
 *  
 * (c) copyright 2018, James Shockey - all rights reserved
 * 
 * */

#include <iostream>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include "PQueue.h"



/*
 * Class Priority Queue
 */

PQueue::~PQueue(){
    while(front!=NULL){pop();}
}		
/*
* Insert into Priority Queue
*/
void PQueue::push(void *item, int priority)
{
	/* Your code here */
// std::string s="[";
    node*temp=new node;
    node*q;
    temp->data=item;
    temp->priority=priority;
    if(front == NULL || priority < front->priority){temp->link = front;front = temp;}
    else{
        q=front;
        while(q->link!=NULL&& q->link->priority<=priority){q=q->link;}
        temp->link=q->link;
        q->link=temp;}
   // while (curr!=nullptr){
    //s=s+std::to_string(curr->data);
    //if(curr->next!=nullptr)s+=", ";
    //curr=curr->next;
   // }
    //urr->// pointing to new var
   // // 
    
    
   // s+="]";
   // cout<<(s);
}

/*
 * Delete from Priority Queue
 */
void* PQueue::top()
{
    node*curr=front;
    //while (curr!=nullptr){
    //s=s+std::to_string(curr->data);
    //if(curr->next!=nullptr)s+=", ";
    //curr=curr->next;
   // }
   // curr->nullptr// pop esstentialy romove l element-? so need to do prev and end
   if(front==NULL){return NULL;}
   return front->data;;
}
/*
 * Delete from Priority Queue
 */
void PQueue::pop()
{
 if(front!=NULL){
     node *temp=front;
     front=front->link;
     free(temp);// to deallocate memory
 }
}

/*
 * Print Priority Queue
 */
void PQueue::display()
{
 std::string s="[";
    node*ptr=front;
    //while (curr!=nullptr){
   // s=s+std::to_string(curr->data);
    if(front==NULL){std::cout << "Queue is empty" << std::endl;return;}
    while(ptr!=NULL){std::cout << ptr->priority << " " << (char*)ptr->data << std::endl;ptr = ptr->link;}
    //curr=curr->next;
    //}
    //s+="]";
    //cout<<(s);
	//std::cout<<ptr->priority<<" "<<(char*)ptr->data<<std::endl;

}
	