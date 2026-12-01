#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void){
    char buf[64];
    printf("Poor boy seeks treasure.\n");
    printf("Choose path (left/right): ");
    fgets(buf,sizeof buf,stdin);
    if(strncmp(buf,"left",4)==0){
        printf("Cave! Enter (y/n): ");
        fgets(buf,sizeof buf,stdin);
        if(buf[0]=='y'){
            printf("Avoid pitfall? (jump/climb): ");
            fgets(buf,sizeof buf,stdin);
            if(strncmp(buf,"jump",4)==0){
                printf("Bridge puzzle (1/2/3): ");
                fgets(buf,sizeof buf,stdin);
                if(buf[0]=='2') printf("Golden apple found!\n");
                else printf("Trapdoor! Game over.\n");
            } else printf("You fall into pit.\n");
        } else printf("You leave empty-handed.\n");
    } else {
        printf("Forest stream. Examine? (y/n): ");
        fgets(buf,sizeof buf,stdin);
        if(buf[0]=='y'){
            printf("Look behind waterfall? (y/n): ");
            fgets(buf,sizeof buf,stdin);
            if(buf[0]=='y'){
                printf("Riddle: I speak without mouth (wind/echo): ");
                fgets(buf,sizeof buf,stdin);
                if(strncmp(buf,"echo",4)==0) printf("Hidden treasure!\n");
                else printf("Wrong answer.\n");
            } else printf("Miss treasure.\n");
        } else printf("Captured.\n");
    }
    return 0;
}
