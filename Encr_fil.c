#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "csr.h"
#include "vgn.h"
#include "vgm.h"
#include "vgb.h"


bool StartsWith(const char *a, const char *b)
{
   if(strncmp(a, b, strlen(b)) == 0) return 0;
   return 1;
}

int main(int argc, char *argv[])
{
	char *progname = argv[0];
	char *option_name = argv[1];
	char *message = argv[2];
	
    if(argc==1){

        fprintf(stderr,"%s: no option and message \n",/*argv[0]*/progname);
        printf("\n\nMenu: \n");
	    printf("Caesar:\n - without string key: (-Ecsr) / (-Dcsr) \n - math: (-Ecsrm) / (-Dcsrm)\n - with string key: (-Ecsk) / (-Dcsk)");
	    printf("\nViginere: \n - default: (-Evg) / (-Dvg)\n - with seed: (-Evgt) / (-Dvgt) \n - binary with seed: (-Evgb) / (-Dvgb) ");
        exit(3);
    }
    
    if (argc==2){
    	if(StartsWith(option_name, "-")) { fprintf(stderr, "%s: no option wrote \n", progname); 
		printf("\n\nMenu: \n");
	    printf("Caesar:\n - without string key: (-Ecsr) / (-Dcsr) \n - math: (-Ecsrm) / (-Dcsrm)\n - with string key: (-Ecsk) / (-Dcsk)");
	    printf("\nViginere: \n - default: (-Evg) / (-Dvg)\n - with seed: (-Evgt) / (-Dvgt) \n - binary with seed: (-Evgb) / (-Dvgb) ");
		exit(2); }
    	else { fprintf(stderr, "%s: no message wrote \n", progname); 
		printf("\n\nMenu: \n");
	    printf("Caesar:\n - without string key: (-Ecsr) / (-Dcsr) \n - math: (-Ecsrm) / (-Dcsrm)\n - with string key: (-Ecsk) / (-Dcsk)");
	    printf("\nViginere: \n - default: (-Evg) / (-Dvg)\n - with seed: (-Evgt) / (-Dvgt) \n - binary with seed: (-Evgb) / (-Dvgb) ");
		exit(2); }
	}
	
    if(argc==3){
        if (strcmp(/*argv[1]*/option_name,"-Ecsr")==0)
            CSR_encrypt(message);
        else if (strcmp(/*argv[1]*/option_name,"-Ecsrm")==0)
            CSR_enc_math(message);
        else if (strcmp(/*argv[1]*/option_name,"-Dcsr")==0)
            CSR_decrypt(message);
        else if (strcmp(/*argv[1]*/option_name,"-Dcsrm")==0)
            CSR_dec_math(message);
        else if (strcmp(/*argv[1]*/option_name,"-Ecsk")==0)
            CSK_encrypt(message);
        else if (strcmp(/*argv[1]*/option_name,"-Dcsk")==0)
            CSK_decrypt(message);
        else if (strcmp(/*argv[1]*/option_name,"-Evg")==0)
            VG_encrypt(message);
        else if (strcmp(/*argv[1]*/option_name,"-Dvg")==0)
            VG_decrypt(message);
        else if (strcmp(/*argv[1]*/option_name,"-Evgt")==0)
            VG_encrypt_seed(message);
        else if (strcmp(/*argv[1]*/option_name,"-Dvgt")==0)
            VG_decrypt_seed(message);
        else if (strcmp(/*argv[1]*/option_name,"-Evgb")==0)
            VG_Encrypt_bin(message);
        else if (strcmp(/*argv[1]*/option_name,"-Dvgb")==0)
            VG_Decrypt_bin(message);
        else{
            fprintf(stderr,"%s: illegal option\n ",/*argv[0]*/progname);
            printf("\n\nMenu: \n");
	    printf("Caesar:\n - without string key: (-Ecsr) / (-Dcsr) \n - math: (-Ecsrm) / (-Dcsrm)\n - with string key: (-Ecsk) / (-Dcsk)");
	    printf("\nViginere: \n - default: (-Evg) / (-Dvg)\n - with seed: (-Evgt) / (-Dvgt) \n - binary with seed: (-Evgb) / (-Dvgb) ");
            exit(1);
        }
    }
    
    if (argc == 4){
    	fprintf(stderr,"%s: Too many arguments \n",/*argv[0]*/progname);
    	printf("\n\nMenu: \n");
	    printf("Caesar:\n - without string key: (-Ecsr) / (-Dcsr) \n - math: (-Ecsrm) / (-Dcsrm)\n - with string key: (-Ecsk) / (-Dcsk)");
	    printf("\nViginere: \n - default: (-Evg) / (-Dvg)\n - with seed: (-Evgt) / (-Dvgt) \n - binary with seed: (-Evgb) / (-Dvgb) ");
        exit(4);
	}
	
	if (argc > 4){
		fprintf(stderr,"%s: Stop tapping! \n",/*argv[0]*/progname);
		printf("\n\nMenu: \n");
	    printf("Caesar:\n - without string key: (-Ecsr) / (-Dcsr) \n - math: (-Ecsrm) / (-Dcsrm)\n - with string key: (-Ecsk) / (-Dcsk)");
	    printf("\nViginere: \n - default: (-Evg) / (-Dvg)\n - with seed: (-Evgt) / (-Dvgt) \n - binary with seed: (-Evgb) / (-Dvgb) ");
        exit(5);
	}
	
	
	printf("He-he!");
    exit(0);
}
