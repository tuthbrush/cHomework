#include <stdio.h>
#include <string.h>

struct student {
  char name[50];
  int id;
  char grade;
};

void printstruct(struct student std[], int len) {
  for (int i = 0; i < len; i++)
    printf("name: %s\nid: %d\ngrade: %c\n", std[i].name, std[i].id,
           std[i].grade);
}

int main() {
  struct student students[3];
  int len = sizeof(students) / sizeof(students[0]);
  strcpy(students[0].name, "James");
  students[0].id = 0;
  students[0].grade = 'A';
  strcpy(students[1].name, "Jules");
  students[1].id = 1;
  students[1].grade = 'B';
  strcpy(students[2].name, "Jacob");
  students[2].id = 2;
  students[2].grade = 'C';
  printstruct(students, len);
  return 0;
}
