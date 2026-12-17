

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Person {
    char name[10];
    // friends is an array of person pointers
    struct Person** friends; 
    int num_friends;
} Person;

int main() {

  Person* a = malloc(sizeof(Person));
  strcpy(a->name, "Alice");
  
  Person* b = malloc(sizeof(Person));
  strcpy(b->name, "Bob");
  
  Person* c = malloc(sizeof(Person));
  strcpy(c->name, "Charlie");
  
  Person* d = malloc(sizeof(Person));
  strcpy(c->name, "Diestel");
  
  // a has 2 friends: b, c
  a->friends = malloc(2*sizeof(Person*));
  a->friends[0] = b;
  a->friends[1] = c;
  a->num_friends = 2;
  
  // b has 2 friends: c, a
  b->friends = malloc(2*sizeof(Person*));
  b->friends[0] = c;
  b->friends[1] = a;
  b->num_friends = 2;
  
  // c has 1 friend: d
  c->friends = malloc(1*sizeof(Person*));
  c->friends[0] = d;
  c->num_friends = 1;
  
  // d has no friends
  d->friends = NULL;
  d->num_friends = 0;

  return 0;
}