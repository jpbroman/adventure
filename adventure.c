#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void){
    char buf[64]; int shovel=0;
    printf("Poor boy seeks treasure.\n");
    const char* descs[]={"Mist rolls in.","Birds sing.","Wind howls."};
    printf("%s\n", descs[rand()%3]);
    printf("Choose path (left/right): ");
    fgets(buf,sizeof buf,stdin);
    if(strncmp(buf,"left",4)==0){
        printf("Cave! Enter (y/n): ");
        fgets(buf,sizeof buf,stdin);
        if(buf[0]=='y'){
            printf("Evil owl attacks! Fight (y/n): ");
            fgets(buf,sizeof buf,stdin);
            if(buf[0]=='y'){
                printf("You scare owl. Find shovel? (y/n): ");
                fgets(buf,sizeof buf,stdin);
                if(buf[0]=='y') shovel=1;
                printf("Build raft from timber? (y/n): ");
                fgets(buf,sizeof buf,stdin);
                int raft=0;
                if(buf[0]=='y') raft=1;
                printf("Climb tree for key? (y/n): ");
                fgets(buf,sizeof buf,stdin);
                int key=0;
                if(buf[0]=='y') key=1;
                printf("Bridge puzzle (1/2/3): ");
                fgets(buf,sizeof buf,stdin);
                if(buf[0]=='2' && shovel && key && raft) printf("Unlock box and find golden apple!\n");
                else if(buf[0]=='2' && !raft) printf("Need raft to cross river.\n");
                else if(buf[0]=='2' && shovel) printf("Need key to unlock box.\n");
                else if(buf[0]=='2') printf("Need shovel to dig.\n");
                else printf("Trapdoor! Game over.\n");
            } else printf("Owl takes you.\n");
        } else printf("You leave empty-handed.\n");
    } else if(strncmp(buf,"left",4)!=0 && strncmp(buf,"right",5)!=0){
        printf("What?\n");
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
