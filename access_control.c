#include "stdio.h"
#include "string.h"

int main() {
  char role[20], membership[20];
  int age;
  scanf("%s", role);
  scanf("%d", &age);
  scanf("%s", membership);

  char access_role[] = "admin";
  char access_membership[] = "yes";
  int access_age = 18;

  if (strcmp(role, access_role) == 0 ||
      (age >= access_age && strcmp(membership, access_membership) == 0)) {
    printf("Access granted");
  } else {
    printf("Access Denied");
  }
}