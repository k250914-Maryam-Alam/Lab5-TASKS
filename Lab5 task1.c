
#include <stdio.h>
int main()
{
    char characterOne, characterTwo, characterThree;
    
    int countVowel = 0;
    int countConsonant = 0;
    
    printf("Enter three characters: ");
    scanf("%c %c %c",&characterOne, &characterTwo, &characterThree);
    
      if(characterOne == 'a' || characterOne =='e' || characterOne == 'i' || characterOne =='o' || characterOne == 'u' ) {
    	countVowel++;
	} else {
		countConsonant++;
	}
    
    if(characterTwo == 'a' || characterTwo =='e' || characterTwo == 'i' || characterTwo =='o' || characterTwo == 'u' ) {
    	countVowel++;
	} else {
		countConsonant++;
	}

	  if(characterThree == 'a' || characterThree =='e' || characterThree == 'i' || characterThree =='o' || characterThree == 'u' ) {
    	countVowel++;
	} else {
		countConsonant++;
	}
	
	
	printf("Vowel: %d\n", countVowel );
	printf("Consonant: %d", countConsonant );
    
    

    return 0;
}

