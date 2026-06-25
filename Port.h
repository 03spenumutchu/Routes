//Name: Port.h
//Project: CMSC 202 Project 3, Spring 2022
//Author:  Jeremy Dixon
//Date:    2/22/2022
//Desc: This file contains the header details for the Port class
//      The ports are nodes for a route

#ifndef PORT_H
#define PORT_H

#include <string>
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

class Port {
 public:
  // Name: Port() - Default Constructor
  // Desc: Used to build a new empty port
  // Preconditions: None
  // Postconditions: Creates a new Port for use in a Route
  Port()
  {
    m_name ="New Port";
    m_location= "New Location";
    m_north = 0;
    m_west = 0;
    m_next = nullptr;
  }
  // Name: Port(string, string, double, double) - Overloaded Constructor
  // Desc: Used to build a new Port passing it a name, location, north, and west
  // Preconditions: None
  // Postconditions: Creates a new port for use in a Route
  Port(string name, string location, double north, double west)
  {
    m_name = name;
    m_location = location;
    m_north= north;
    m_west = west;

  }
  // Name: ~Port() - Destructor
  // Desc: Used to destruct a port
  //**This function should be empty but must be implemented
  // Preconditions: There is an existing port
  // Postconditions: Port is deallocated and has no memory leaks!
  // ~Port()
  // {
  //   delete m_next;
  // }
  // Name: GetName()
  // Desc: Returns the name of the port
  // Preconditions: None
  // Postconditions: Returns the name of the port
  string GetName()
  {
    return m_name;
  }
  // Name: GetNext()
  // Desc: Returns the pointer to the next port
  // Preconditions: None (may return either port or nullptr)
  // Postconditions: Returns m_next;
  Port* GetNext()
  {
    return m_next;
  }
  // Name: GetNorth()
  // Desc: Returns the northern coordinates of the port
  // Preconditions: None
  // Postconditions: Returns the N coordinates of the port
  double GetNorth()
  {
    return m_north;
  }
  // Name: GetWest()
  // Desc: Returns the western coordinates of the port
  // Preconditions: None
  // Postconditions: Returns the W coordinates of the port
  double GetWest()
  {
    return m_west;
  }
  // Name: GetLocation()
  // Desc: Returns the description of where the port is located
  // Preconditions: None
  // Postconditions: Returns the description of where the port is located
  string GetLocation()
  {
    return m_location;
  }
  
  // Name: SetName()
  // Desc: Set the Port name to given name
  // Preconditions: None
  // Postconditions: Set the Port name to given name
  void SetName(string name)
  {
    m_name = name;
  }
 
  // Name: SetLocation()
  // Desc: Set the Location name to given name
  // Preconditions: None
  // Postconditions: Set the Location name to given name
  void SetLocation(string location)
  {
    m_location = location;
  }

  // Name: SetNorth()
  // Desc: Set the North value to given value
  // Preconditions: None
  // Postconditions: Set the value to given value
  void SetNorth(double north)
  {
    m_north = north;
  }
 
   // Name: SetWest()
  // Desc: Set the West value to given value
  // Preconditions: None
  // Postconditions: Set the value to given value
  void SetWest(double west)
  {
    m_west = west;
  }


  // Name: SetNext()
  // Desc: Updates the pointer to a new target (either a port or nullptr)
  // Preconditions: None
  // Postconditions: Sets the next port
  void SetNext(Port* next)
  {
    m_next = next;
  }
  // Name: operator<<
  // Desc: Overloaded << operator to return ostream from an Port
  // Must not have a cout statement in this
  // Preconditions: Requires an Port
  // Postconditions: Returns ostream populated with Port's name and location
  // **PROVIDED** Do not edit
  friend ostream &operator<< (ostream &output, Port &myPort){
    output << myPort.m_name << ", " << myPort.m_location;
    return output;
  }
private:
  string m_name; //Name of Port
  string m_location; //Location of Port
  double m_north; //North of port
  double m_west; //West of port
  Port *m_next; //Port pointer to next port
};

#endif
