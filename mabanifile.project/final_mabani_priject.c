#include <stdio.h>
#include <conio.h>
#include<stdlib.h.>
#include<time.h>
#include<unistd.h>
#include<pthread.h>
#include<string.h>
int graderecording(int g);
void* play(void*);
char ch, buffer[100];
int pos, length;
int shared_data = 0;
int menu();
    FILE *sourceFile, *destinationFile;
int emtyaz = 100;
char gamespace[42][50];
int joonsafinebarry = 3;
void*p;
struct ThreadArgs{
    int* i;
    int* j;
};
void reverse_copy(char file1[9],char file2[9]){
    sourceFile = fopen(file1, "r+");
     if (sourceFile == NULL) {
        perror("Error opening the source file");
    }
    destinationFile = fopen("destination.txt", "w");

    if (destinationFile == NULL) {
        perror("Error opening the destination file");

    }

    // Get the length of the file
    fseek(sourceFile, 0, SEEK_END);
    length = ftell(sourceFile);

    // Read the file in reverse and write to the destination file
    for (pos = length - 1; pos >= 0; pos--) {
        fseek(sourceFile, pos, SEEK_SET);
        ch = fgetc(sourceFile);
        fputc(ch, destinationFile);
    }

    // Close the files
    fclose(sourceFile);
    fclose(destinationFile);
}
void* shoot_airplane(void* args){
    struct ThreadArgs*myargs = (struct ThreadArgs*)args;
    int r = *(myargs->i);
    int k = *(myargs->j);
        while(gamespace[r - 2][k + 3] != '&' && gamespace[r - 2][k + 3] != '^'){
        gamespace[r][k + 3] = ' ';
        gamespace[r-1][k + 3] = '|';
        void*pp;
        for(int b = 0;b < 42;b++){
        for(int d = 0;d< 50;d++){
            printf("%c",gamespace[b][d]);
        }
        printf("\n");
    } 
// play(pp);           
            r--;
usleep(1000000);
        }
if(gamespace[r - 2][k + 3] == '&'){
    joonsafinebarry--;
    gamespace[r][k + 3] == ' ';
        for(int b = 0;b < 42;b++){
        for(int d = 0;d< 50;d++){
            printf("%c",gamespace[b][d]);
        }
        printf("\n");
    }
    gamespace[r - 1][k + 3] == '|';
    for(int b = 1;b < 39;b++){
        for(int d = 1;d< 49;d++){
            gamespace[b][d] = ' ';
        }
    }
        for(int b = 0;b < 42;b++){
        for(int d = 0;d< 50;d++){
            printf("%c",gamespace[b][d]);
        }
        printf("\n");
    }
  
    }
}
void safineebarii(char arr[42][50],int i,int j){
    for(int m = 0;m < i+ 1;m++){
        for(int n = j - 2;n < j + 3;n++){
            if(m == i &&n == j){
                gamespace[m][n] = '&';
            }            
            if(m == i - 1&& n == j + 1){
                gamespace[m][n] = '&';
            }
            if(m == i - 1&& n == j - 1){
                gamespace[m][n] = '&';
            }
            if(m == i - 2&& n==j){
                gamespace[m][n] = '&';
            }
            if(m == i -3&& n==j){
                gamespace[m][n] = '&';
            }
            if(m == i - 3&& n == j+1){
                gamespace[m][n] = '&';
            }
            if(m == i - 3&& n == j+2){
                gamespace[m][n] = '&';
            }
            if(m == i - 3&& n == j-1){
                gamespace[m][n] = '&';
            }
            if(m == i - 3&& n == j-2){
                gamespace[m][n] = '&';
            }
            if(m == i - 4&& n == j){
                gamespace[m][n] = '&';
            }
        }
    }
}
void* playsafine_barry(void* gfg){
    for(int u = 0;u < 2;u++){
   int j;

    srand(time(0));
    j= (rand() % 44) + 3;
        int i = 5;
        safineebarii(gamespace,i,j);
        for(int b = 0;b < 42;b++){
        for(int d = 0;d< 50;d++){
            printf("%c",gamespace[b][d]);
        }
        printf("\n");
    }
do{
        i++;
        for(int u = i - 5;u< i;u++){
        for(int k = j-2;k < j+3;k++){
            gamespace[u][k] = ' ';
        }}
        safineebarii(gamespace,i,j);
        for(int b = 0;b < 42;b++){
        for(int d = 0;d< 50;d++){
            printf("%c",gamespace[b][d]);
        }
        printf("\n");
    }
    if(gamespace[i+1][j] == '|' || gamespace[i][j + 1] == '|' || gamespace[i][j - 1] == '|'||gamespace[i - 3][j - 2]== '|'||gamespace[i-3][j+2] == '|'){
joonsafinebarry--;
    }
    if(joonsafinebarry == 0){
    for(int u = i - 5;u< i+1;u++){
        for(int k = j-2;k < j+3;k++){
            gamespace[u][k] = ' ';
        }
        }
    break;
    }
usleep(1000000);
    }while(gamespace[i+1][j] != '^' && gamespace[i+1][j] != '*');
    joonsafinebarry = 3;
    if(gamespace[i+1][j] == '^'){
        for(int u = i - 5;u< i+1;u++){
        for(int k = j-2;k < j+3;k++){
            gamespace[u][k] = ' ';
        }
    }
    }           
    if(gamespace[i+1][j] == '*'){
        for(int u = i - 5;u< i+1;u++){
        for(int k = j-2;k < j+3;k++){
            gamespace[u][k] = ' ';
        }}
    emtyaz-= 10;
if(emtyaz == 100){
    gamespace[40][8] = '1';
    gamespace[40][9] = '0';
    gamespace[40][10] = '0';
}

// exit(0);
// return NULL;

    }
if(emtyaz == 80){
    gamespace[40][9] = '8';
}
if(emtyaz == 70){
    gamespace[40][9] = '7';
}
if(emtyaz == 60){
    gamespace[40][9] = '6';
}
if(emtyaz == 50){
    gamespace[40][9] = '5';
}
if(emtyaz == 40){
    gamespace[40][9] = '4';
}
if(emtyaz == 30){
    gamespace[40][9] = '3';
}
if(emtyaz == 20){
    gamespace[40][9] = '2';
}
if(emtyaz == 10){
    gamespace[40][9] = '1';
}
if(emtyaz == 0){
    gamespace[40][9] = '0';
}
    usleep(2000000);
    }
    
        for(int i = 0;i < 42;i++){
        for(int j = 0;j < 50;j++){
            printf("%c",gamespace[i][j]);
        }
        printf("\n");
 
printf("\033[2J"); 
if(emtyaz > 50){
    printf("WINNED THE GAME\n");
}else{
    printf("FAILED THE GAME\n");
}
printf("Emtiaz: %d\t",emtyaz);
graderecording(emtyaz);
menu();
exit(0);
return NULL;
}
}
//         for(int i = 0;i < 42;i++){
//         for(int j = 0;j < 50;j++){
//             printf("%c",gamespace[i][j]);
//         }
//         printf("\n");
//     } 
// printf("\033[2J"); 
// printf("Emtiaz: %d\t",emtyaz);
// graderecording(emtyaz);
// if(emtyaz > 50){
//     printf("You Winned the Game");
// }else{
//     printf("You Faield the Game");
// }
// menu();
    

int graderecording(int emtyaz){
char buf[30];
int count = 0;
    time_t t = time(NULL);
    struct tm tm = *localtime(&t);

    FILE *file = fopen("date.txt", "a+");
    if (file != NULL) {
        fprintf(file, "%d-%02d-%02d\n%02d:%02d:%02d Emtyaz:%d\n",
                tm.tm_year + 1900, tm.tm_mon + 1, tm.tm_mday,
                tm.tm_hour, tm.tm_min, tm.tm_sec,emtyaz);
        fclose(file);
        printf("Date saved to file successfully.\n");
    } else {
        printf("Failed to open file for writing.\n");
    }
    return 0;
}
int file_info_display(){
    // char date[25];
    // char clocki[25];
    // char emtyaz[25];
    char buffer[40];
reverse_copy("date.txt","data.txt");
    FILE *file = fopen("data.txt","r+");
    if (file == NULL){
        printf("failed to open file");
        return -1;
    }
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }
fclose(file);
return 0;
}
void* mine(void* arg){
    for(int y = 0;y < 3;y++){
   int randomind;
    srand(time(0));
    randomind = (rand() % 48) + 1;
    gamespace[1][randomind] ='*';
    int i = 1;
    while(gamespace[i + 1][randomind] != '*' && gamespace[i + 1][randomind] !='^'){
        gamespace[i][randomind] = ' ';
        gamespace[i+1][randomind] = '*';
        i++;
    for(int i = 0;i < 42;i++){
        for(int j = 0;j < 50;j++){
            printf("%c",gamespace[i][j]);
        }
        printf("\n");
    }
if(emtyaz == 100){
    gamespace[40][8] = '1';
    gamespace[40][9] = '0';
    gamespace[40][10] = '0';
}
if(emtyaz == 90){
    gamespace[40][9] = '9';
    gamespace[40][8] = ' ';
}
if(emtyaz == 80){
    gamespace[40][9] = '8';
}
if(emtyaz == 70){
    gamespace[40][9] = '7';
}
if(emtyaz == 60){
    gamespace[40][9] = '6';
}
if(emtyaz == 50){
    gamespace[40][9] = '5';
}
if(emtyaz == 40){
    gamespace[40][9] = '4';
}
if(emtyaz == 30){
    gamespace[40][9] = '3';
}
if(emtyaz == 20){
    gamespace[40][9] = '2';
}
if(emtyaz == 10){
    gamespace[40][9] = '1';
}
if(emtyaz == 0){
    gamespace[40][9] = '0';
}

 usleep(2000000);
    }
    
    if(gamespace[i+1][randomind] == '^'){
    for(int i = 0;i < 42;i++){
        for(int j = 0;j < 50;j++){
            printf("%c",gamespace[i][j]);
        }
        printf("\n");
    }
gamespace[i][randomind] = ' ';
                for(int i = 0;i < 42;i++){
        for(int j = 0;j < 50;j++){
            printf("%c",gamespace[i][j]);
        }
        printf("\n");
    }
    }
else if(gamespace[i + 1][randomind] == '*'){
    gamespace[i][randomind] = ' ';

                for(int i = 0;i < 42;i++){
        for(int j = 0;j < 50;j++){
            printf("%c",gamespace[i][j]);
        }
        printf("\n");
    }    
emtyaz -= 10;
}
 usleep(1000000);
    }
    
    
if(emtyaz == 100){
    gamespace[40][8] = '1';
    gamespace[40][9] = '0';
    gamespace[40][10] = '0';
}
if(emtyaz == 90){
    gamespace[40][9] = '9';
    gamespace[40][8] = ' ';
}
if(emtyaz == 80){
    gamespace[40][9] = '8';
}
if(emtyaz == 70){
    gamespace[40][9] = '7';
}
if(emtyaz == 60){
    gamespace[40][9] = '6';
}
if(emtyaz == 50){
    gamespace[40][9] = '5';
}
if(emtyaz == 40){
    gamespace[40][9] = '4';
}
if(emtyaz == 30){
    gamespace[40][9] = '3';
}
if(emtyaz == 20){
    gamespace[40][9] = '2';
}
if(emtyaz == 10){
    gamespace[40][9] = '1';
}
if(emtyaz == 0){
    gamespace[40][9] = '0';
}
    
   
        for(int i = 0;i < 42;i++){
        for(int j = 0;j < 50;j++){
            printf("%c",gamespace[i][j]);
        }
        printf("\n");
        }
 
printf("\033[2J"); 
if(emtyaz > 50){
    printf("WINNED THE GAME\n");
}else{
    printf("FAILED THE GAME\n");
}
printf("Emtiaz: %d\t",emtyaz);
graderecording(emtyaz);
menu();
exit(0);
return NULL;
//     for(int i = 0;i < 42;i++){
//         for(int j = 0;j < 50;j++){
//             printf("%c",gamespace[i][j]);
//         }
//         printf("\n");
//     } 
// printf("\033[2J"); 
// printf("Emtiaz: %d\t",emtyaz);
// graderecording(emtyaz);
// menu();
pthread_t thread4,thread5;
pthread_create(&thread4,NULL,playsafine_barry,NULL);
pthread_create(&thread5,NULL,mine,NULL);
pthread_join(thread4,NULL);
pthread_join(thread5,NULL);
        }   

void UFO(char gamespace[40][50],int i,int j){

    for(int m = i;m< i+ 6;m++){
        for(int n= j; n < j + 7;n++){
            if(m == i && n == j){
                gamespace[m][n + 3] = '*';
            }
            if(m == i+1 && n == j){
                gamespace[m][n + 2] = '*';
                gamespace[m][n + 3] = '*';
                gamespace[m][n + 4] = '*';
            }
            if(m == i+2&& n== j){
            gamespace[m][n] = '*';
            gamespace[m][n + 2] = '*';
            gamespace[m][n + 3] = '*';
            gamespace[m][n + 4] = '*';
            gamespace[m][n + 6] = '*';
            }
            if(m == i+3 && n ==j){
                for(int i = 0; i < 7;i++){
                gamespace[m][n + i] = '*';
                }
            }
            if(m == i+4 && n == j){
                for(int i = 0; i < 7;i+=2){
                gamespace[m][n + i] = '*';
                }
            }
            if(m==i+5 &&n == j){
                gamespace[m][n+3] = '*';
            }
        }
    }
}
    int k = 0;
    int j = 22;
    int i = 33;
void* play(void* ard){
    while(1){ 
    UFO(gamespace,i,j);
        for(int b = 0;b < 42;b++){
        for(int d = 0;d< 50;d++){
            printf("%c",gamespace[b][d]);
        }
        printf("\n");
    }
    char key2;
    key2 = _getch();
    if(key2 == 75&& j != 1){
        j--;
    }else if(key2 == 77&& j != 42){
        j++;
    }else if(key2 == 32){
        k++;
    pthread_t thread6,thread7,thread8,thread9;
struct ThreadArgs args = {&i,&j};
pthread_create(&thread7,NULL,play,NULL);
pthread_create(&thread6,NULL,shoot_airplane,(void*)&args);
usleep(30000000);
pthread_create(&thread9,NULL,mine,NULL);
usleep(30000000);
pthread_create(&thread8,NULL,playsafine_barry,NULL);
pthread_join(thread6,NULL);
pthread_join(thread7,NULL);
pthread_join(thread8,NULL);
pthread_join(thread9,NULL);
    }
printf("\033[2J"); 
    UFO(gamespace,i,j);

    for(int m = 0;m < 42;m++){
        for(int l = 0;l < 50;l++){
            printf("%c",gamespace[m][l]);
        }
        printf("\n");
    } 
    for(int h = 33;h < 39;h++){
        for(int n = 1;n < 49;n++){
            gamespace[h][n] = ' ';
        }
    }
    }

    }
int menu(){
    int choice = 1;
    char key;

    while (1) {
// Clear the screen
        printf("Menu\n");
        printf("Welcome to Game!!!\n");
        printf("-------------\n");
        printf("%s Play Game\n", (choice == 1) ? ">": " ");
        printf("%s Scores and Records\n", (choice == 2) ? ">": " ");
        printf("%s Exit\n", (choice == 3) ? ">": " ");
        printf("-------------\n");
        key = _getch(); // Get the key without echoing it to the console
printf("\033[2J"); 
        if (key == 72) { // Up arrow key
            choice--;
            if (choice < 1) {
                choice = 3;
            }
        } else if (key == 80) { // Down arrow key
            choice++;
            if (choice > 3) {
                choice = 1;
            }
        }else if (key == 13) { // Enter key
            switch (choice) {
                case 1:
                    // Code to start the game
                                printf("\e[1;1H\e[2J");
                                pthread_t thread1,thread2,thread3;
                                pthread_create(&thread1,NULL,play,NULL);
                                pthread_create(&thread2,NULL,playsafine_barry,NULL);
                                pthread_create(&thread3,NULL,mine,NULL);
                               pthread_join(thread1,NULL);
                                pthread_join(thread2,NULL);
                                pthread_join(thread3,NULL);
                                break;
                                // filedisplaying();
                case 2:
                    // Code to display options
                     printf("\e[1;1H\e[2J");
        // Your operation goes here
                       printf("Displaying scores and records...\n");
                        file_info_display();

                    break;
                case 3:
                    // Code to exit the game
                    printf("Exiting the game...\n");
                    exit(0); // Exit the program
                    break;
            }
        }
        key = 0;
    }
    return 0;
}
int main(){
    for(int i = 1;i < 40;i++){
        for(int j = 0;j < 48;j++){
            gamespace[i][j] = ' ';
        }
    }
    for(int i = 0,j = 0;i < 42;i++){
        gamespace[i][j] = '<';
    }
    for(int i = 0,j = 0; j< 49;j++){
        gamespace[i][j] = '^';
    }
    for(int j = 49,i = 0;i < 42;i++){
        gamespace[i][j] = '>';
    }
    for(int i = 39,j = 0;j < 49;j++){
        gamespace[i][j] = '^';
    }
    for(int i = 41,j =0;j < 49;j++){
        gamespace[i][j] = '^';
    }
    gamespace[40][1]= 'E';
    gamespace[40][2] = 'M';
    gamespace[40][3] = 'T';
    gamespace[40][4] = 'Y';
    gamespace[40][5] = 'A';
    gamespace[40][6] = 'Z';
menu();
return 0;
}



