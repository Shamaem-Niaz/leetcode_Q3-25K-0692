#include <stdio.h>
#include <string.h>

int main(){
    char arr[50]="IceCream";
    char vowel[50];
    char reverse[50];

    int i=0;
    int k=0;
    while (arr[i]!='\0'){
        if (arr[i]=='a' || arr[i]=='e' || arr[i]=='i' || arr[i]=='o' || arr[i]=='u' || arr[i]=='A' || arr[i]=='E' || arr[i]=='I' || arr[i]=='O' || arr[i]=='U' ){
            vowel[k]=arr[i];
            k++;
        }
        i++;
    }

    int length=strlen(arr);
    int length_vowel=k;
    vowel[k]='\0';


    int start = 0;
    int end = k - 1; 
    while (start < end) {
        char temp = vowel[start];
        vowel[start] = vowel[end];
        vowel[end] = temp;
        start++;
        end--;
    }
    
    
    k=0;
    for (int j=0; j<length; j++){
        if (arr[j]=='a' || arr[j]=='e' || arr[j]=='i' || arr[j]=='o' || arr[j]=='u' || arr[j]=='A' || arr[j]=='E' || arr[j]=='I' || arr[j]=='O' || arr[j]=='U'){
            arr[j]=vowel[k];
            k++;
        }
        
    }

    printf("%s",arr);

}