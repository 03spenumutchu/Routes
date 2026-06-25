//Name: Route.h
//Project: CMSC 202 Project 3, Spring 2022
//Author:  Jeremy Dixon
//Date:    2/22/2022
//Desc: This file contains the header details for the Route class
//      A route is a linked list that uses ports as nodes

#ifndef ROUTE_H
#define ROUTE_H

#include <string>
#include <iostream>
#include <iomanip>
#include <cmath>

#include "Port.h"
using namespace std;

class Route {
 public:
  // Name: Route() - Default Constructor
  // Desc: Used to build a new Route (linked list) make up of ports
  // Preconditions: None
  // Postconditions: Creates a new Route where m_head and m_tail point to nullptr and size = 0
  Route()
  {
    m_name = "Test";
    m_head = nullptr;
    m_tail=nullptr;
    m_size=0;
  }
  // Name: SetName(string)
  // Desc: Sets the name of the route (usually first port to last port)
  // Preconditions: None
  // Postconditions: Sets name of route
  void  SetName(string name)
  {
    name =m_name;
  }
  // Name: ~Route() - Destructor
  // Desc: Used to destruct a strand of Route
  // Preconditions: There is an existing Route strand with at least one port
  // Postconditions: Route is deallocated (including all dynamically allocated ports)
  //                 to have no memory leaks!
 ~Route()
 {
     Port *curr = m_head; //Node pointer to m_head
  while(curr != nullptr){ //Iterates and removes each node
    m_head = curr; //sets m_head to curr
    curr = curr ->GetNext(); //moves curr to next node
    delete m_head; //delete m_head;
  }
  //Resets all of the static linked list pointers
  m_head = nullptr; //Sets the pointer to point at nothing
  m_tail = nullptr; //Sets the pointer to point at nothing
  m_size = 0; //Sets the size of the linked list to 0

 }
  // Name: InsertEnd (string, string, double double)
  // Desc: Creates a new port using the data passed to it.
  //       Inserts the new port at the end of the route
  // Preconditions: Takes in a Port
  //                Requires a Route
  // Postconditions: Adds the new port to the end of a route
  void InsertEnd(string s1, string s2, double d1, double d2)
  {
    
    Port *currentNode =  new Port(s1, s2, d1, d2);
    if(m_head ==NULL)
    {
      m_head =currentNode;
    }
    else
    {
      Port *temp =m_head;
      while(temp->GetNext() != NULL)
      temp = temp->GetNext();

      temp->SetNext(currentNode);
    } 
  }
  // Name: RemovePort(int index)
  // Desc: Removes a port from the route at the index provided
  //       Hint: Special cases (first port, last port, middle port)
  // Preconditions: Index must be less than the size of the route
  //       Cannot make route less than two ports. If the route has
  //       two or fewer ports, fails.
  // Postconditions: Name may be updated. Size is reduced. Route has one less port.
  void RemovePort(int port)
  {
    Port *remPort = new Port(*GetData(port));
    if(m_size<3)
    {
      cout<<"Cannot Remove a Port, need at least 2 Ports" <<endl;
    }
    else
    {
      if( remPort==m_head)
      {
        remPort = m_head ->GetNext();
        m_head ->SetNext(nullptr);
        m_head=remPort;
      }
      if(remPort==m_tail)
      {
        GetData(port-1)->SetNext(nullptr);
        m_tail=GetData(port-1);
      }
      else
      {
        GetData(port-1)->SetNext(GetData(port+1));
        remPort -> SetNext(nullptr);
      }
      m_size--;
      UpdateName();
    }
  }
  // Name: GetName()
  // Desc: Returns the name of the route (Usually starting port to last port)
  //       For example: Baltimore to Brunswick
  // Preconditions: Requires a Route
  // Postconditions: Returns m_name;
  string GetName()
  {
    UpdateName();
    return m_name;
  }
  // Name: UpdateName()
  // Desc: Updates m_name based on the name of the first port in the route
  //       and the last port in the route
  //       For example: Baltimore to Brunswick
  // Preconditions: Requires a Route with at least two ports
  // Postconditions: Returns m_name;
  string UpdateName(){
    string connector = " to ";
    m_name = (*m_head).GetLocation() + connector + (*m_tail).GetLocation();

  }
  // Name: GetSize()
  // Desc: Returns the number of ports in a route
  // Preconditions: Requires a Route
  // Postconditions: Returns m_size;
  int GetSize()
  {
    return m_size;
  }
  // Name: ReverseRoute
  // Desc: Reverses a route
  // Preconditions: Reverses the Route
  // Postconditions: Route is reversed in place; nothing returned
  void ReverseRoute()
  {
        Port* middle = m_head;
        Port *back = NULL, *next = NULL;
        while (middle != NULL) {
            // Store next
            next = middle->GetNext();
 
            // Reverse current node's pointer
            middle->SetNext(back); 
            // Move pointers one position ahead.
            back = middle;
            middle = next;
        }
        m_head = back;
  }
  // Name: GetData (int)
  // Desc: Returns a port at a specific index
  // Preconditions: Requires a Route
  // Postconditions: Returns the port from specific item
  Port* GetData(int index)
  {
     
   if(m_size==0){ //Checks to see if the linked list is empty
    cout << "The linked list is empty" << endl; //Empty?
  }else{
    Port *temp = m_head; //Creates a new node pointer
    for(int i = 0; i < m_size; i++){ //Iterates to end of list
     if(i==index)
     {
        return temp;
     }
      temp=temp->GetNext(); //Moves to m_next node
    }
    cout << "END" << endl; //Indicates the end of linked list
  }
 
  }
  // Name: DisplayRoute
  // Desc: Displays all of the ports in a route
  // Preconditions: Requires a Route
  // Postconditions: Displays all of the ports in a route
  // Formatted: Baltimore, Maryland (N39.209 W76.517)
  void DisplayRoute()
  {
   if(m_size==0){ //Checks to see if the linked list is empty
    cout << "The linked list is empty" << endl; //Empty?
  }else{
    Port *temp = m_head; //Creates a new node pointer
    for(int i = 0; i < m_size; i++){ //Iterates to end of list
      cout << temp->GetName() << ", " << temp->GetLocation() << " (N" << temp->GetNorth() << " W" <<temp->GetWest() << ")" << endl; //Outputs value in node
      temp=temp->GetNext(); //Moves to m_next node
    }
    cout << "END" << endl; //Indicates the end of linked list
  }
 
  }
 private:
  string m_name; //Name of the Route
  Port *m_head; //Front of the Route (Starting Point)
  Port *m_tail; //End of the Route (Ending Point)
  int m_size; //Total size of the Route
};

#endif
