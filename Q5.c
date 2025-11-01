// #include <stdio.h>
// #include <string.h>

// void reverseString(char str[]) 
// {
//     int length = strlen(str);
//     int left = 0;
//     int right = length - 1;
//     while (left < right) 
//     {
//         char temp = str[left];
//         str[left] = str[right];
//         str[right] = temp;
//         left++;
//         right--;
//     }
// }
// void toggleBits(char *c) 
// {
//     *c = *c ^ 2;
//     *c = *c ^ 16; 
// }
// void encodeMessage(char message[]) 
// {
//     reverseString(message);
//     for (int i = 0; i < strlen(message); i++) 
//     {
//         toggleBits(&message[i]);
//     }
//     printf("\nEncoded Message: %s", message);
// }
// void decodeMessage(char message[]) 
// {
//     for (int i = 0; i < strlen(message); i++) 
//     {
//         toggleBits(&message[i]);
//     }
//     reverseString(message);
//     printf("\nDecoded Message: %s", message);
// }
// int main() 
// {
//     char message[200];
//     int choice;
//     do {
//         printf("\nTranzum Courier Service\n");
//         printf("1. Encode Message\n2. Decode Message\n3. Exit\n");
//         printf("Enter your choice: ");
//         scanf("%d", &choice);
//         getchar();
//         switch (choice) 
//         {
//             case 1:
//                 printf("\nEnter message to encode: ");
//                 fgets(message, sizeof(message), stdin);
//                 message[strcspn(message, "\n")] = '\0'; 
//                 encodeMessage(message);
//                 break;
//             case 2:
//                 printf("\nEnter message to decode: ");
//                 fgets(message, sizeof(message), stdin);
//                 message[strcspn(message, "\n")] = '\0'; 
//                 decodeMessage(message);
//                 break;
//             case 3:
//                 printf("Exited\n");
//                 break;
//             default:
//                 printf("Invalid choice. Try again.\n");
//         }
//     } while (choice != 3);
//     return 0;
// }

#include <stdio.h>
int main(){
    char arr[3][10];
    int i,j;
    for(i=0;i<3;i++){
        for(j=0;j<10;j++){
            printf("Enter a character: ");
            scanf(" %c",&arr[i][j]);
        }

    }
    int vowel = 0;
    for(i=0;i<3;i++){
        for(j=0;j<10;j++){
            switch (arr[i][j]){
                case 'a':
                    vowel++;
                    break;
                case 'e':
                    vowel++;
                    break;
                case 'i':
                    vowel++;
                    break;
                case 'o':
                    vowel++;
                    break;
                case 'u':
                    vowel++;
                    break;
                case 'A':
                    vowel++;
                    break;
                case 'E':
                    vowel++;
                    break;
                case 'I':
                    vowel++;
                    break;
                case 'O':
                    vowel++;
                    break;
                case 'U':
                    vowel++;
                    break;

            }
        }

    }
    printf("Total number of vowels in the above array is %d", vowel);
    
}
   