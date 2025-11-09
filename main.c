#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct{
int camere,pret;
int bai;
char adresa[255];
int dimensiune;
}Apartament;
typedef struct{
int camere,pret;
int bai;
char adresa[255];
int dimensiune;
}Case;
typedef struct {
int pret;
char adresa[255];
int dimensiune;
}Spatii_Birouri;
typedef struct {
int pret;
char adresa[255];
int dimensiune;
}Spatii_Comerciale;
void lightRed() {
    printf("\x1B[91m");
}
void lightGreen() {
    printf("\x1B[92m");
}
int Spatiu_comercial()
{while(1)
   {system("cls");
       FILE* fp = fopen("spatii_comerciale.in", "r");
    int numar_produse,i;
    fscanf(fp, "%d", &numar_produse);
    Spatii_Comerciale sv[numar_produse];

    printf("-= VIZUALIZARE PRODUSE (%d) =-\n", numar_produse);
    for ( i = 0; i < numar_produse; ++i) {
        fgets(sv[i].adresa, 100, fp); /// citeste '\n'
        fgets(sv[i].adresa, 100, fp); /// citeste numele
        sv[i].adresa[strlen(sv[i].adresa) - 1] = '\0';
        fscanf(fp,"%d",&sv[i].dimensiune);
        fscanf(fp,"%d",&sv[i].pret);
    }
    for ( i = 0; i < numar_produse; ++i)
        {printf("%d.%s",i+1,sv[i].adresa);
        printf("\n");
        }
        printf("0-inapoi\n");
        printf("%d-iesire totala",numar_produse+1);
 printf("-============-");
 fclose(fp);
    int optiune=numar_produse+2;
 while(optiune < 0|| optiune>numar_produse+1)
 {  printf("Tastati optiunea dorita:\n");
    scanf("%d",&optiune);
}
 system("cls");
if(optiune==0)
     return meniu();
    else if(optiune==numar_produse+1){printf("La revedere\n");exit(1);}
    else
        printf("dimensiune:%d m patrati\nPret:%d de euro\n",sv[optiune-1].dimensiune,sv[optiune-1].pret);
if(optiune!=0)
    system("pause");
   }
}
int Spatiu_birouri()
{
   while(1)
   {system("cls");
       FILE* fp = fopen("spatii_birouri.in", "r");

    int numar_produse,i;
    fscanf(fp, "%d", &numar_produse);
    Spatii_Birouri sc[numar_produse];

    printf("-= VIZUALIZARE PRODUSE (%d) =-\n", numar_produse);
    for ( i = 0; i < numar_produse; ++i) {
        fgets(sc[i].adresa, 100, fp); /// citeste '\n'
        fgets(sc[i].adresa, 100, fp); /// citeste numele
        sc[i].adresa[strlen(sc[i].adresa) - 1] = '\0';
        fscanf(fp,"%d",&sc[i].dimensiune);
        fscanf(fp,"%d",&sc[i].pret);
    }
    for ( i = 0; i < numar_produse; ++i)
        {
            printf("%d.%s",i+1,sc[i].adresa);
        printf("\n");
        }
        printf("0-inapoi\n");
        printf("%d-iesire totala",numar_produse+1);
 printf("-============-");
 fclose(fp);
    int optiune=numar_produse+2;
 while(optiune < 0|| optiune>numar_produse+1)
 {  printf("Tastati optiunea dorita:\n");
    scanf("%d",&optiune);
}
 system("cls");
if(optiune==0)
     return meniu();
    else if(optiune==numar_produse+1){printf("La revedere\n");exit(1);}
    else
        printf("dimensiune:%d m patrati\nPret:%d de euro\n",sc[optiune-1].dimensiune,sc[optiune-1].pret);
if(optiune!=0)
    system("pause");
   }
}
int casa()
{
while(1)
   {system("cls");
       FILE* fp = fopen("case.in", "r");

    int numar_produse,i;
    fscanf(fp, "%d", &numar_produse);
    Case c[numar_produse];
    printf("-= VIZUALIZARE PRODUSE (%d) =-\n", numar_produse);
    for ( i = 0; i < numar_produse; ++i) {
        fgets(c[i].adresa, 100, fp); /// citeste '\n'
        fgets(c[i].adresa, 100, fp); /// citeste numele
        c[i].adresa[strlen(c[i].adresa) - 1] = '\0';
        fscanf(fp, "%d", &c[i].camere);
        fscanf(fp, "%d", &c[i].bai);
        fscanf(fp,"%d",&c[i].dimensiune);
        fscanf(fp,"%d",&c[i].pret);
    }
    for ( i = 0; i < numar_produse; ++i)
        {printf("%d.%s",i+1,c[i].adresa);
        printf("\n");
        }
        printf("0-inapoi\n");
        printf("%d-iesire totala",numar_produse+1);
 printf("-============-");
 fclose(fp);
    int optiune=numar_produse+2;
 while(optiune < 0|| optiune>numar_produse+1)
 {  printf("Tastati optiunea dorita:\n");
    scanf("%d",&optiune);
}
 system("cls");
if(optiune==0)
     return meniu();
    else if(optiune==numar_produse+1){printf("La revedere\n");exit(1);}
    else
        printf("Nr camere:%d\nNr bai: %d\ndimensiune:%d m patrati\nPret:%d de euro\n",c[optiune-1].camere,c[optiune-1].bai,c[optiune-1].dimensiune,c[optiune-1].pret);
if(optiune!=0)
    system("pause");
   }

 }

int apartamente()
{ while(1)
   {system("cls");
       FILE* fp = fopen("apartamente.in", "r");

    int numar_produse,i;
    fscanf(fp, "%d", &numar_produse);
    Apartament ap[numar_produse];
    printf("-= VIZUALIZARE PRODUSE (%d) =-\n", numar_produse);
    for ( i = 0; i < numar_produse; ++i) {
        fgets(ap[i].adresa, 100, fp); /// citeste '\n'
        fgets(ap[i].adresa, 100, fp); /// citeste numele
        ap[i].adresa[strlen(ap[i].adresa) - 1] = '\0';
        fscanf(fp, "%d", &ap[i].camere);
        fscanf(fp, "%d", &ap[i].bai);
        fscanf(fp,"%d",&ap[i].dimensiune);
        fscanf(fp,"%d",&ap[i].pret);
    }
    for ( i = 0; i < numar_produse; ++i)
        {printf("%d.%s",i+1,ap[i].adresa);
        printf("\n");
        }
        printf("0-inapoi\n");
        printf("%d-iesire totala",numar_produse+1);
 printf("-============-");
 fclose(fp);
    int optiune=numar_produse+2;
 while(optiune < 0|| optiune>numar_produse+1)
 {  printf("Tastati optiunea dorita:\n");
    scanf("%d",&optiune);
}
 system("cls");
if(optiune==0)
     return meniu();
    else if(optiune==numar_produse+1){printf("La revedere\n");exit(1);}
    else
        printf("Nr camere:%d\nNr bai: %d\ndimensiune:%d m patrati\nPret:%d de euro\n",ap[optiune-1].camere,ap[optiune-1].bai,ap[optiune-1].dimensiune,ap[optiune-1].pret);
if(optiune!=0)
    system("pause");
   }
}
void add()
{
while(1)
{system("cls");
printf("Unde ati dori sa adaugati produsul?\n");
    printf("1-Apartamente\n");
    printf("2-Case\n");
    printf("3- Spatiu comerical\n");
    printf("4-Spatiu de birouri\n");
    printf("0-inapoi\n");
    printf("-============-");
    int optiune=5;
    while(optiune < 0|| optiune>4)
 {  printf("Tastati optiunea dorita:\n");
    scanf("%d",&optiune);
}system("cls");
switch(optiune){
case 1:
{FILE* fp = fopen("apartamente.in", "r");

    int numar_produse,i;
    fscanf(fp, "%d", &numar_produse);
    Apartament ap[numar_produse];
    for ( i = 0; i < numar_produse; ++i) {
        fgets(ap[i].adresa, 100, fp);
        fgets(ap[i].adresa, 100, fp);
        fscanf(fp, "%d", &ap[i].camere);
        fscanf(fp, "%d", &ap[i].bai);
        fscanf(fp,"%d",&ap[i].dimensiune);
        fscanf(fp,"%d",&ap[i].pret);
    }
    fclose(fp);
 printf("-= ADAUGARE PRODUS =-\n");
    printf("Adresa: "); fgets(ap[numar_produse].adresa, 100, stdin); fgets(ap[numar_produse].adresa, 100, stdin);
    printf("Nr. camere: ");scanf("%d",&ap[numar_produse].camere);
    printf("Nr.bai: "); scanf("%d", &ap[numar_produse].bai);
    printf("Dimensiune: "); scanf("%d", &ap[numar_produse].dimensiune);
    printf("Pret: "); scanf("%d", &ap[numar_produse].pret);
numar_produse++;

    FILE* fw = fopen("apartamente.in", "w");
    fprintf(fw, "%d\n", numar_produse);
    for(i=0;i<numar_produse;++i)
    {
        fprintf(fw, "%s", ap[i].adresa);
        fprintf(fw, "%d\n", ap[i].camere);
        fprintf(fw,"%d\n", ap[i].bai);
        fprintf(fw,"%d\n",ap[i].dimensiune);
        fprintf(fw, "%d\n", ap[i].pret);}
    fclose(fw);

    printf("Apartamentul a fost adaugat cu succes.\n");
    break;}

    case 2:{FILE* fp = fopen("case.in", "r");
    int numar_produse,i;
    Case c[numar_produse];
    fscanf(fp, "%d", &numar_produse);
    for ( i = 0; i < numar_produse; ++i) {
        fgets(c[i].adresa, 100, fp);
        fgets(c[i].adresa, 100, fp);
        fscanf(fp, "%d", &c[i].camere);
        fscanf(fp, "%d", &c[i].bai);
        fscanf(fp,"%d",&c[i].dimensiune);
        fscanf(fp,"%d",&c[i].pret);
    }
    fclose(fp);

 printf("-= ADAUGARE PRODUS =-\n");
    printf("Adresa: "); fgets(c[numar_produse].adresa, 100, stdin); fgets(c[numar_produse].adresa, 100, stdin);
    printf("Nr. camere: ");scanf("%d",&c[numar_produse].camere);
    printf("Nr.bai: "); scanf("%d", &c[numar_produse].bai);
    printf("Dimensiune: "); scanf("%d", &c[numar_produse].dimensiune);
    printf("Pret: "); scanf("%d", &c[numar_produse].pret);
numar_produse++;

    FILE* fw = fopen("case.in", "w");
    fprintf(fw, "%d\n", numar_produse);
    for(i=0;i<numar_produse;++i)
    {
        fprintf(fw, "%s", c[i].adresa);
        fprintf(fw, "%d\n", c[i].camere);
        fprintf(fw,"%d\n", c[i].bai);
        fprintf(fw,"%d\n",c[i].dimensiune);
        fprintf(fw, "%d\n", c[i].pret);}
    fclose(fw);

    printf("Casa a fost adaugat cu succes.\n");
    break;}

    case 3:{FILE* fp = fopen("spatii_comerciale.in", "r");

    int numar_produse,i;
    fscanf(fp, "%d", &numar_produse);
    Spatii_Comerciale sv[numar_produse];
    for ( i = 0; i < numar_produse; ++i) {
        fgets(sv[i].adresa, 100, fp);
        fgets(sv[i].adresa, 100, fp);
        fscanf(fp,"%d",&sv[i].dimensiune);
        fscanf(fp,"%d",&sv[i].pret);
    }
    fclose(fp);

 printf("-= ADAUGARE PRODUS =-\n");
    printf("Adresa: "); fgets(sv[numar_produse].adresa, 100, stdin); fgets(sv[numar_produse].adresa, 100, stdin);
    printf("Dimensiune: "); scanf("%d", &sv[numar_produse].dimensiune);
    printf("Pret: "); scanf("%d", &sv[numar_produse].pret);
numar_produse++;

    FILE* fw = fopen("spatii_comerciale.in", "w");
    fprintf(fw, "%d\n", numar_produse);
    for(i=0;i<numar_produse;++i)
    {
        fprintf(fw, "%s", sv[i].adresa);
        fprintf(fw,"%d\n",sv[i].dimensiune);
        fprintf(fw, "%d\n", sv[i].pret);}
    fclose(fw);

    printf("Spatiul comercial a fost adaugat cu succes.\n");
    break;}
    case 4:{FILE* fp = fopen("spatii_birouri.in", "r");

    int numar_produse,i;
    fscanf(fp, "%d", &numar_produse);
    Spatii_Birouri sc[numar_produse];
    for ( i = 0; i < numar_produse; ++i) {
        fgets(sc[i].adresa, 100, fp);
        fgets(sc[i].adresa, 100, fp);
        fscanf(fp,"%d",&sc[i].dimensiune);
        fscanf(fp,"%d",&sc[i].pret);
    }
    fclose(fp);
 printf("-= ADAUGARE PRODUS =-\n");
    printf("Adresa: "); fgets(sc[numar_produse].adresa, 100, stdin); fgets(sc[numar_produse].adresa, 100, stdin);
    printf("Dimensiune: "); scanf("%d", &sc[numar_produse].dimensiune);
    printf("Pret: "); scanf("%d", &sc[numar_produse].pret);
numar_produse++;

    FILE* fw = fopen("spatii_birouri.in", "w");
    fprintf(fw, "%d\n", numar_produse);
    for(i=0;i<numar_produse;++i)
    {
        fprintf(fw, "%s", sc[i].adresa);
        fprintf(fw,"%d\n",sc[i].dimensiune);
        fprintf(fw, "%d\n", sc[i].pret);}
    fclose(fw);
    printf("Spatiul de birouri a fost adaugat cu succes.\n");
    break;}
    case 0: meniu();break;
}
 system("pause");
}
}
void stergere_apartamente(char* toDelete){
int numar_produse,i,index=-1;
FILE* fp=fopen("apartamente.in","r");
    fscanf(fp, "%d", &numar_produse);
    Apartament ap[numar_produse];
    for ( i = 0; i < numar_produse; ++i) {
        fgets(ap[i].adresa, 100, fp);
        fgets(ap[i].adresa, 100, fp);
        fscanf(fp, "%d", &ap[i].camere);
        fscanf(fp, "%d", &ap[i].bai);
        fscanf(fp,"%d",&ap[i].dimensiune);
        fscanf(fp,"%d",&ap[i].pret);
        if(strcmp(toDelete,ap[i].adresa)==0)
            index=i;
    }
    fclose(fp);
    if (index ==-1)
    {
        printf("nu s-a gasit elementul");
        exit(0);
    }
    else{
    for(i=index;i<numar_produse-1;++i)
        {ap[i]=ap[i+1];}
     numar_produse--;
    FILE* fw = fopen("apartamente.in", "w");
    fprintf(fw, "%d\n", numar_produse);
    for(i=0;i<numar_produse;++i)
    {
        fprintf(fw, "%s", ap[i].adresa);
        fprintf(fw, "%d\n", ap[i].camere);
        fprintf(fw,"%d\n", ap[i].bai);
        fprintf(fw,"%d\n",ap[i].dimensiune);
        fprintf(fw, "%d\n", ap[i].pret);}
    fclose(fw);
    }
}
void stergere_spatii_birouri(char* toDelete){
int numar_produse,i,index=-1;
FILE* fp=fopen("spatii_birouri.in","r");
    fscanf(fp, "%d", &numar_produse);
    Spatii_Birouri sc[numar_produse];
    for ( i = 0; i < numar_produse; ++i) {
        fgets(sc[i].adresa, 100, fp);
        fgets(sc[i].adresa, 100, fp);
        fscanf(fp,"%d",&sc[i].dimensiune);
        fscanf(fp,"%d",&sc[i].pret);
        if(strcmp(toDelete,sc[i].adresa)==0)
            index=i;
    }
    fclose(fp);
    if (index ==-1)
    {
        printf("nu s-a gasit elementul");
        exit(0);
    }
    else{
    for(i=index;i<numar_produse-1;++i)
        {sc[i]=sc[i+1];}
     numar_produse--;
    FILE* fw = fopen("spatii_comerciale.in", "w");
    fprintf(fw, "%d\n", numar_produse);
    for(i=0;i<numar_produse;++i)
    {
        fprintf(fw, "%s", sc[i].adresa);
        fprintf(fw,"%d\n",sc[i].dimensiune);
        fprintf(fw, "%d\n", sc[i].pret);}
    fclose(fw);
    }
}
void stergere_case(char* toDelete){
int numar_produse,i,index=-1;
FILE* fp=fopen("case.in","r");
    fscanf(fp, "%d", &numar_produse);
    Case c[numar_produse];
    for ( i = 0; i < numar_produse; ++i) {
        fgets(c[i].adresa, 100, fp);
        fgets(c[i].adresa, 100, fp);
        fscanf(fp, "%d", &c[i].camere);
        fscanf(fp, "%d", &c[i].bai);
        fscanf(fp,"%d",&c[i].dimensiune);
        fscanf(fp,"%d",&c[i].pret);
        if(strcmp(toDelete,c[i].adresa)==0)
            index=i;
    }
    fclose(fp);
    if (index ==-1)
    {
        printf("nu s-a gasit elementul");
        exit(0);
    }
    else{
    for(i=index;i<numar_produse-1;++i)
        {c[i]=c[i+1];}
     numar_produse--;
    FILE* fw = fopen("case.in", "w");
    fprintf(fw, "%d\n", numar_produse);
    for(i=0;i<numar_produse;++i)
    {
        fprintf(fw, "%s", c[i].adresa);
        fprintf(fw, "%d\n", c[i].camere);
        fprintf(fw,"%d\n", c[i].bai);
        fprintf(fw,"%d\n",c[i].dimensiune);
        fprintf(fw, "%d\n", c[i].pret);}
    fclose(fw);
    }
}
void stergere_spatii_comerciale(char* toDelete){
int numar_produse,i,index=-1;
FILE* fp=fopen("spatii_comerciale.in","r");
    fscanf(fp, "%d", &numar_produse);
    Spatii_Comerciale sv[numar_produse];
    for ( i = 0; i < numar_produse; ++i) {
        fgets(sv[i].adresa, 100, fp);
        fgets(sv[i].adresa, 100, fp);
        fscanf(fp,"%d",&sv[i].dimensiune);
        fscanf(fp,"%d",&sv[i].pret);
        if(strcmp(toDelete,sv[i].adresa)==0)
            index=i;
    }
    fclose(fp);
    if (index ==-1)
    {
        printf("nu s-a gasit elementul");
        exit(0);
    }
    else{
    for(i=index;i<numar_produse-1;++i)
        {sv[i]=sv[i+1];}
     numar_produse--;
    FILE* fw = fopen("spatii_comerciale.in", "w");
    fprintf(fw, "%d\n", numar_produse);
    for(i=0;i<numar_produse;++i)
    {
        fprintf(fw, "%s", sv[i].adresa);
        fprintf(fw,"%d\n",sv[i].dimensiune);
        fprintf(fw, "%d\n", sv[i].pret);}
    fclose(fw);
    }
}
void achizitionare(){
while(1)
{system("cls");
    printf("-=Ce doriti sa achizitionati?=-\n");
    printf("1-Apartamente\n");
    printf("2-Case\n");
    printf("3-Spatiu de birouri\n");
    printf("4- Spatiu comerical\n");
    printf("0-inapoi\n");
    int optiune=5;
    while(optiune<0||optiune>4)
    {
        printf("Tastati optiunea dorita:\n");
    scanf("%d",&optiune);
    }
    system("cls");
    switch(optiune)
    {
        case 1:{
            FILE* fp = fopen("apartamente.in", "r");

    int numar_produse,i;
    fscanf(fp, "%d", &numar_produse);
    Apartament ap[numar_produse];
    for ( i = 0; i < numar_produse; ++i) {
        fgets(ap[i].adresa, 100, fp);
        fgets(ap[i].adresa, 100, fp);
        fscanf(fp, "%d", &ap[i].camere);
        fscanf(fp, "%d", &ap[i].bai);
        fscanf(fp,"%d",&ap[i].dimensiune);
        fscanf(fp,"%d",&ap[i].pret);
    printf("Adresa:%sNr camere:%d\nNr bai: %d\ndimensiune:%d m patrati\nPret:%d de euro\n",ap[i].adresa,ap[i].camere,ap[i].bai,ap[i].dimensiune,ap[i].pret);}
        char ToBuy[101];
        printf("-=Scrieti adresa casei dorite:");
        fgets(ToBuy,100,stdin);
        fgets(ToBuy,100,stdin);
        int index;
        for(i=0;i<numar_produse;++i)
        {
            if(strcmp(ToBuy,ap[i].adresa)==0)
            {index=i;
            }
        }
        stergere_apartamente(ToBuy);
        FILE* fw = fopen("achiziti.txt", "a");
        fprintf(fw, "%s", ap[index].adresa);
        fprintf(fw, "%d\n", ap[index].camere);
        fprintf(fw,"%d\n", ap[index].bai);
        fprintf(fw,"%d\n",ap[index].dimensiune);
        fprintf(fw, "%d\n", ap[index].pret);
    fclose(fw);
        break;
        }
        case 2:{FILE* fp = fopen("case.in", "r");

    int numar_produse,i;
    fscanf(fp, "%d", &numar_produse);
    Case c[numar_produse];
    for ( i = 0; i < numar_produse; ++i) {
        fgets(c[i].adresa, 100, fp);
        fgets(c[i].adresa, 100, fp);
        fscanf(fp, "%d", &c[i].camere);
        fscanf(fp, "%d", &c[i].bai);
        fscanf(fp,"%d",&c[i].dimensiune);
        fscanf(fp,"%d",&c[i].pret);
    printf("Adresa:%sNr camere:%d\nNr bai: %d\ndimensiune:%d m patrati\nPret:%d de euro\n",c[i].adresa,c[i].camere,c[i].bai,c[i].dimensiune,c[i].pret);}
        char ToBuy[101];
        printf("-=Scrieti adresa casei dorite:");
        fgets(ToBuy,100,stdin);
        fgets(ToBuy,100,stdin);
        int index;
        for(i=0;i<numar_produse;++i)
        {
            if(strcmp(ToBuy,c[i].adresa)==0)
            {index=i;
            }
        }stergere_case(ToBuy);
        FILE* fw = fopen("achiziti.txt", "w");
        fprintf(fw, "%s", c[index].adresa);
        fprintf(fw, "%d\n", c[index].camere);
        fprintf(fw,"%d\n", c[index].bai);
        fprintf(fw,"%d\n",c[index].dimensiune);
        fprintf(fw, "%d\n", c[index].pret);
    fclose(fw);}

    case 3:{
        FILE* fp = fopen("spatii_birouri.in", "r");

    int numar_produse,i;
    fscanf(fp, "%d", &numar_produse);
    Spatii_Birouri sc[numar_produse];
    for ( i = 0; i < numar_produse; ++i) {
        fgets(sc[i].adresa, 100, fp);
        fgets(sc[i].adresa, 100, fp);
        fscanf(fp,"%d",&sc[i].dimensiune);
        fscanf(fp,"%d",&sc[i].pret);
    printf("Adresa:%s \ndimensiune:%d m patrati\nPret:%d de euro\n",sc[i].adresa,sc[i].dimensiune,sc[i].pret);}
        char ToBuy[101];
        printf("-=Scrieti adresa casei dorite:");
        fgets(ToBuy,100,stdin);
        fgets(ToBuy,100,stdin);
        int index;
        for(i=0;i<numar_produse;++i)
        {
            if(strcmp(ToBuy,sc[i].adresa)==0)
            {index=i;
            }
        }stergere_spatii_birouri(ToBuy);
        FILE* fw = fopen("achiziti.txt", "a");
        fprintf(fw, "%s", sc[index].adresa);
        fprintf(fw,"%d\n",sc[index].dimensiune);
        fprintf(fw, "%d\n", sc[index].pret);
    fclose(fw);
    break;}
    case 4:{FILE* fp = fopen("spatii_comercial.in", "r");

    int numar_produse,i;
    fscanf(fp, "%d", &numar_produse);
    Spatii_Comerciale sv[numar_produse];
    for ( i = 0; i < numar_produse; ++i) {
        fgets(sv[i].adresa, 100, fp);
        fgets(sv[i].adresa, 100, fp);
        fscanf(fp,"%d",&sv[i].dimensiune);
        fscanf(fp,"%d",&sv[i].pret);
    printf("Adresa:%s\ndimensiune:%d m patrati\nPret:%d de euro\n",sv[i].adresa,sv[i].dimensiune,sv[i].pret);}
        char ToBuy[101];
        printf("-=Scrieti adresa casei dorite:");
        fgets(ToBuy,100,stdin);
        fgets(ToBuy,100,stdin);
        int index;
        for(i=0;i<numar_produse;++i)
        {
            if(strcmp(ToBuy,sv[i].adresa)==0)
            {index=i;
            }
        }stergere_spatii_comerciale(ToBuy);
        FILE* fw = fopen("achiziti.txt", "a");
        fprintf(fw, "%s", sv[index].adresa);
        fprintf(fw,"%d\n",sv[index].dimensiune);
        fprintf(fw, "%d\n", sv[index].pret);
    fclose(fw);}
    case 0:meniu();
    }
  system("pause");
}
}

void favorite()
{char ToGet[101];

    FILE * f1=fopen("apartamente.in","r");
    FILE * f2=fopen("case.in","r");
    FILE * f3=fopen("spatii_birouri.in","r");
    FILE * f4=fopen("spatii_comerciale.in","r");
    int n1,n2,n3,n4,i;
    fscanf(f1,"%d",&n1);
    fscanf(f2,"%d",&n2);
    fscanf(f3,"%d",&n3);
    fscanf(f4,"%d",&n4);
    Apartament ap[n1];
    Case c[n2];
    Spatii_Birouri sc[n3];
    Spatii_Comerciale sv[n4];
    FILE * fa=fopen("favorite.txt","a");
    for ( i = 0; i < n1; ++i) {
        fgets(ap[i].adresa, 100, f1);
        fgets(ap[i].adresa, 100, f1);
        fscanf(f1, "%d", &ap[i].camere);
        fscanf(f1, "%d", &ap[i].bai);
        fscanf(f1,"%d",&ap[i].dimensiune);
        fscanf(f1,"%d",&ap[i].pret);
        printf("Adresa:%sNr camere:%d\nNr bai: %d\ndimensiune:%d m patrati\nPret:%d de euro\n",ap[i].adresa,ap[i].camere,ap[i].bai,ap[i].dimensiune,ap[i].pret);
        if(strcmp(ToGet,ap[i].adresa)==0)
            {fprintf(fa,"%s",ToGet);
            printf("S-a adaugat la favorite");
            exit(1);}
            }

     for ( i = 0; i < n2; ++i) {
        fgets(c[i].adresa, 100, f2);
        fgets(c[i].adresa, 100, f2);
        fscanf(f2, "%d", &c[i].camere);
        fscanf(f2, "%d", &c[i].bai);
        fscanf(f2,"%d",&c[i].dimensiune);
        fscanf(f2,"%d",&c[i].pret);
        printf("Adresa:%sNr camere:%d\nNr bai: %d\ndimensiune:%d m patrati\nPret:%d de euro\n",c[i].adresa,c[i].camere,c[i].bai,c[i].dimensiune,c[i].pret);

        }

    for ( i = 0; i < n3; ++i) {
        fgets(sc[i].adresa, 100, f3);
        fgets(sc[i].adresa, 100, f3);
        fscanf(f3,"%d",&sc[i].dimensiune);
        fscanf(f3,"%d",&sc[i].pret);
        printf("Adresa:%s \ndimensiune:%d m patrati\nPret:%d de euro\n",sc[i].adresa,sc[i].dimensiune,sc[i].pret);
        if(strcmp(ToGet,sc[i].adresa)==0)
            {fprintf(fa,"%s",ToGet);
            printf("S-a adaugat la favorite");
            exit(1);}
            }
    for ( i = 0; i < n4; ++i) {
        fgets(sv[i].adresa, 100, f4);
        fgets(sv[i].adresa, 100, f4);
        fscanf(f4,"%d",&sv[i].dimensiune);
        fscanf(f4,"%d",&sv[i].pret);
        printf("Adresa:%s\ndimensiune:%d m patrati\nPret:%d de euro\n",sv[i].adresa,sv[i].dimensiune,sv[i].pret);}
         printf("Alegeti Adresa dorita:");
        fgets(ToGet,100,stdin);
        fgets(ToGet,100,stdin);
        for(i=0;i<n1;++i)
            if(strcmp(ToGet,ap[i].adresa)==0)
            {fprintf(fa,"%s",ToGet);
            printf("S-a adaugat la favorite");
           exit(1);}

        for(i=0;i<n2;++i)
            if(strcmp(ToGet,c[i].adresa)==0)
            {fprintf(fa,"%s",ToGet);
            printf("S-a adaugat la favorite");
           exit(1);}
        for(i=0;i<n3;++i)
            if(strcmp(ToGet,sc[i].adresa)==0)
            {fprintf(fa,"%s",ToGet);
            printf("S-a adaugat la favorite");
           exit(1);}
        for(i=0;i<n4;++i)
            if(strcmp(ToGet,sv[i].adresa)==0)
            {fprintf(fa,"%s",ToGet);
            printf("S-a adaugat la favorite");
           exit(1);}
    printf("Nu s-a gasit proprietatea");
}
int meniu()
{
while(1)
{
    system("cls");
    lightGreen();
    printf("-=Meniu Imobiliare=-\n");
    printf("\n");
    printf("1-Apartamente\n");
    printf("2-Case\n");
   printf("3-Spatiu de birouri\n");
    printf("4- Spatiu comerical\n");
    printf("5-Adaugare\n");
    printf("6-Cumparare\n");
    printf("7-Favorite\n");
    printf("0-exit\n");
    printf("-============-");
    int optiune=8;
 while(optiune < 0|| optiune>7)
 {  printf("Tastati optiunea dorita:\n");
    scanf("%d",&optiune);}
 system("cls");
switch(optiune)
 {  case 1:apartamente();break;
    case 2:casa();break;
    case 3:Spatiu_birouri();break;
    case 4:Spatiu_comercial();break;
    case 5:add();break;
    case 6:achizitionare();break;
    case 7:favorite();break;

    case 0:
        {printf("La revedere");
        exit(0);
        }
 }
system("pause");
}
}
int main()
{
    meniu();
    return 0;
}
