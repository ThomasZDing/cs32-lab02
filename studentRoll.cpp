#include <string>
#include <sstream>
#include "studentRoll.h"

StudentRoll::StudentRoll() {
  head = tail = NULL;
}

void StudentRoll::insertAtTail(const Student &s) {
  Student *newStudent = new Student(s);
  Node *newNode = new Node;
  newNode->s = newStudent;
  newNode->next = nullptr;

  if (tail == nullptr) {
    head = tail = newNode;
  } else {
    tail->next = newNode;
    tail = newNode;
  }
}

std::string StudentRoll::toString() const {
  std::ostringstream oss;
  oss << "[";

  Node *current = head;
  bool first = true;
  while (current != nullptr) {
    if (!first) {
      oss << ",";
    }
    oss << current->s->toString();
    first = false;
    current = current->next;
  }

  oss << "]";
  return oss.str();
}

StudentRoll::StudentRoll(const StudentRoll &orig) {
  head = tail = nullptr;
  Node *current = orig.head;
  while (current != nullptr) {
    this->insertAtTail(*(current->s));
    current = current->next;
  }
}

StudentRoll::~StudentRoll() {
  Node *current = head;
  while (current != nullptr) {
    Node *temp = current;
    current = current->next;
    delete temp->s;
    delete temp;
  }
  head = tail = nullptr;
}

StudentRoll & StudentRoll::operator =(const StudentRoll &right ) {
  // The next two lines are standard, and you should keep them.
  // They avoid problems with self-assignment where you might free up 
  // memory before you copy from it.  (e.g. x = x)

  if (&right == this) 
    return (*this);

  // TODO... Here is where there is code missing that you need to 
  // fill in...
  Node *current = head;
  while (current != nullptr) {
    Node *temp = current;
    current = current->next;
    delete temp->s;
    delete temp;
  }
  head = tail = nullptr;

  Node *rCurrent = right.head;
  while (rCurrent != nullptr) {
    this->insertAtTail(*(rCurrent->s));
    rCurrent = rCurrent->next;
  }

  // KEEP THE CODE BELOW THIS LINE
  // Overloaded = should end with this line, despite what the textbook says.
  return (*this); 
  
}





