#include <stdio.h>
#include <stdlib.h>
#include <string.h>
extern const char letters[];
extern const char letters2[];
extern int i, j,k,n;


char* CSK_keygen(char key[62]){
	
  printf("Key: ");
 
   scanf("%s", key);  
strcat(key, letters2);

 
n=strlen(key);  
  for (i = 0; i < n; i++){
  	for (j = i+1; j < n; j++){
  		if (key[i]==key[j]){
  			for(k=j;k<n;k++)
  			key[k]=key[k+1];
		  }
	  }
  
  }
  char* key2;
  for (i = 0; i < n; i++)
  key2=key2+key[i];
 
  return key2;
	
	
	
}

void CSK_encrypt(char* msg){
printf("Encrypting...\n");
  char enc[62];
  char key[62];

 
 CSK_keygen(key);

n=strlen(msg);

  for (i = 0; i < n; i++)
  {
 
  	for (j = 0; j < strlen(letters2); j++){
  	 
  	 	if (msg[i]==letters2[j]){

			   enc[i]=key[j];
  	 		 printf("%c",key[j]);
  	 		
  	 	continue;
		   }
	   }
  }

  
  printf("\n\n");
}




void CSR_encrypt(char* msg){
  printf("Encrypting...\n");
  int key;
  char enc[25];
  printf("Key: ");
  scanf("%i",&key);
  for (i = 0; i < strlen(msg); i++)
  	for (j = 0; j < strlen(letters); j++)
  		if (msg[i]==letters[j])
  		if ((j+key)<strlen(letters))	
  		enc[i] = letters[j+key];  
  		else enc[i] = letters[(j+key)-strlen(letters)];
  		
  		
  		printf("Encrypted message: \n");
  		 for(i = 0; i<strlen(msg); i++){
          printf("%c",enc[i]);
          }
  
  printf("\n\n");
}

void CSR_enc_math(char* msg){
  printf("Encrypting...\n");
  int i, j, key;
  char enc[25];
  printf("Key: ");
  scanf("%i",&key);
  for (i = 0; i < strlen(msg); i++)
  	for (j = 0; j < strlen(letters); j++)
  		if (msg[i]==letters[j])
            enc[i] = letters[(j + key) % 26];
            
  		printf("Encrypted message: \n");
  		 for(i = 0; i<strlen(msg); i++){
          printf("%c",enc[i]);
          }
  
  printf("\n\n");
}

void CSR_decrypt(char* msg){
   printf("Decrypting... \n");
  int i, j, key;
  char enc[25];
  printf("Key: ");
  scanf("%i",&key);
  for(i = 0; i<strlen(msg); i++)
     for(j = 0; j<strlen(letters); j++)
        if(msg[i] == letters[j])
          if((j-key)<strlen(letters) && j- key >=0)
            enc[i] = letters[j - key];
          else enc[i] = letters[(j - key) + strlen(letters)];     
         
           		printf("Decrypted message: \n");
          for(i = 0; i<strlen(msg); i++){
          printf("%c",enc[i]);
        }
          printf("\n\n");
}

void CSR_dec_math(char *msg){
	printf("Decrypting... \n");
  int i, j, key;
  char enc[25];
  printf("Key: ");
  scanf("%i",&key);
  for(i = 0; i<strlen(msg); i++)
     for(j = 0; j<strlen(letters); j++)
        if(msg[i] == letters[j]){
            enc[i] = letters[(j - key) % 26];
            }
          
          printf("Decrypted message: \n");
          for(i = 0; i<strlen(msg); i++){
          printf("%c",enc[i]);
          }
          printf("\n\n");
}

void CSK_decrypt(char* msg){
  printf("Decrypting...\n");
  char enc[62] ;
  char key[62];
  
 CSK_keygen(key);

n=strlen(msg);

  for (i = 0; i < n; i++)
  {
 
  	for (j = 0; j < strlen(letters2); j++){
  	 
  	 	if (msg[i]==key[j]){

			   enc[i]=letters2[j];
  	 		
  	 		
  	 	continue;
		   }
	   }
  }
  
        for (i = 0; i < strlen(enc); i++)
  printf("%c",enc[i]);
  
  printf("\n\n");
}
