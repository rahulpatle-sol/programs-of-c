// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>
#include <string.h>
int main() {

int arr[4]={1,2,3,4};
for (int i=0;i<4;i++){
    printf("%d\n", arr[i]);
}
    //  string
    //  strimg is kinf data tupe combo  of char
    char name[]="Rahul";
    printf("%s\n",name);
    //  take data from user
  char yourgoals[30];
    printf("Apna goal likho: ");
    fgets(yourgoals, sizeof(yourgoals), stdin);
    yourgoals[strcspn(yourgoals, "\n")] = '\0';   // enter wali newline hatao
    printf("Your goal: %s\n", yourgoals);


    return 0;
}
