#include <stdio.h>
#include <stdlib.h>
#include <string.h>
extern const char letters2[];
extern int i, j,k,n;



void VG_encrypt(char* msg){
	printf("Encrypting...\n");
  int i, j,k,m1,m2, m;
  char enc[25],key[25];
  printf("Key: ");
  scanf("%59s",&key);
  k=0;
  for (i = 0; i < strlen(msg); i++){ //k = k % strlen(key)-1
      for (j = 0; j < strlen(letters2); j++){
          if (msg[i]==letters2[j])
    	      m1=j;
          if(key[k]==letters2[j])
        	  m2=j;
		}
        if(k==(strlen(key)-1))
          k=0;
        else
          k++;
    m = (m1 + m2)%strlen(letters2);
    enc[i]=letters2[m];
    }
          
          printf("Encrypted message: \n");
          for (i = 0; i < strlen(msg); i++)
  printf("%c",enc[i]);
  
  printf("\n\n");
}

void VG_decrypt(char* msg){
	printf("Decrypting... \n");
	
	int i, j, l;
  int m1, m2, m3, k = 0;
  char key[50];
  char enc[25];
  printf("key: "); scanf("%s", &key);
  

  for(i = 0; i<strlen(msg); i++){
     for(j = 0; j<strlen(letters2); j++){
        if(msg[i] == letters2[j]){
            m1 = j;
          }
        if(key[k] == letters2[j]){
            m2 = j;
          }
      } 
      if(k == strlen(key)-1) k = 0;
      else k++; 
      if(m1>=m2) m3 = (m1 - m2);
      else m3 = (m1 - m2) + 26;
      
      enc[i] = letters2[m3];     
     
  } 
          
          for(i = 0; i<strlen(msg); i++){
          printf("%c",enc[i]);
          }   
  
  printf("\n\n");
}
