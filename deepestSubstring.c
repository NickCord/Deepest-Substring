//Nicholas Cordeiro
//Enter a string including brackets and the program will return the results from the most inner brackets
#include <stdio.h>

int main(void) {
  int current = 0;
  int max = 0;
  char string[1111];
  scanf("%s", &string);
  int len = strlen(string);
  for(int i = 0; i < len; i++){
    if(string[i] == '('){
      current+= 1;
    }else if(string[i] == ')'){
      if(current > max)
        max = current;
      current -= 1;
    }
  }
  
  if (max == 0){
    printf("%s",string);
   }
   else{
    int brack_count = 0;
    for (int i = 0;;i++){
      if(brack_count == max){
        if (string[i] == ')'){
          printf("");
          break;
        }else{
          printf("%c",string[i]);
        }
      }else{
        if (string[i] == '('){
          brack_count++;
        }else if(string[i] == ')'){
          brack_count--;
        }
      }
    }
  }
  return 0;
}