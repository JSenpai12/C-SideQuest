#include <stdio.h>
#include <string.h>

int main() {
  // MAD LIBS GAME
  char noun[50] = "";
  char verb[50] = "";
  char adjective[50] = "";
  char adjective1[50] = "";
  char adjective2[50] = "";

  char *lexical_categories[5] = {noun, verb, adjective, adjective1, adjective2};


  printf("Enter an adjective (description): ");
  fgets(adjective, sizeof(adjective), stdin);


  printf("Enter a noun (animal or person): ");
  fgets(noun, sizeof(noun), stdin);

  printf("Enter an adjective (description): ");
  fgets(adjective1, sizeof(adjective1), stdin);

  printf("Enter a verb (ending w/ -ing): ");
  fgets(verb, sizeof(verb), stdin);

  printf("Enter an adjective (description): ");
  fgets(adjective2, sizeof(adjective2), stdin);

  for (int i = 0; i < 5; i++) {
    char *lexical = lexical_categories[i];
    lexical[strlen(lexical) - 1] = '\0';
  }

  printf("\nToday I went to a %s zoo\n", adjective);
  printf("In an exhibit, I saw a %s. \n", noun);
  printf("%s was %s and %s!\n", noun, adjective1, verb);
  printf("I was %s!\n", adjective2);


  return 0;
}
