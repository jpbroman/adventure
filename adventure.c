#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void){
    char buf[64];
    printf("Poor boy seeks treasure.\n");
    printf("Choose path (left/right): ");
    fgets(buf,sizeof buf,stdin);
    if(strncmp(buf,"left",4)==0){
        printf("You found a cave! Enter (y/n): ");
        fgets(buf,sizeof buf,stdin);
        if(buf[0]=='y'){
            printf("Avoid pitfall? (jump/climb): ");
            fgets(buf,sizeof buf,stdin);
            if(strncmp(buf,"jump",4)==0) printf("You jump over pit. Golden apple found!\n");
            else printf("You fall into pit.\n");
        } else printf("You leave empty-handed.\n");
    } else {
        printf("Forest stream. Examine? (y/n): ");
        fgets(buf,sizeof buf,stdin);
        if(buf[0]=='y'){
            printf("Look behind waterfall? (y/n): ");
            fgets(buf,sizeof buf,stdin);
            if(buf[0]=='y') printf("Hidden treasure behind waterfall!\n");
            else printf("You miss treasure.\n");
        } else printf("Bandits capture you.\n");
    }
    return 0;
}
