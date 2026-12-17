#include <cstdio>
#include "analyze_functions.h"


int main() {
  
  int selected_option;
  
  printf("welcome to the program\n");
  printf("enter one of the options available (0-6)\n");

  do {
    printf("1 - type size table\n");
    printf("2 - number analysis\n");
    printf("3 - base converter\n");
    printf("4 - bit operations\n");
    printf("5 - overflow experiment\n");
    printf("6 - integer division and type conversion\n");
    printf("0 - to exit the program\n");
    printf("your input: ");

    selected_option = readInt();


    switch (selected_option) {
      case 0:
        break;

      case 1:
        printTypeSizeTable();
        break;
      
      case 2:
        analyzeNumber();
        break;
      
      case 3:
        baseConverter();
        break;

      case 4:
        bitOperations();
        break;

      
      

      default:
        printf("invalid option, please select from (0-6)\n");
        break;
    }

  } while(selected_option != 0);
  

  

  return 0;
}
