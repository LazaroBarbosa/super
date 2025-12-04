#include <stdio.h>   
#include<stdlib.h>
#include<time.h>
int main() {

char estado1;  
char nome1[50];
float populacao1;
float area1;
float pib1;
int turistico1;
float densidade1;
float pibc1;
float super1;

printf("digite a letra do estado\n");
scanf(" %c", &estado1);
while (getchar() != '\n');   // esvazia o buffer

printf("digite o nome do estado\n");
scanf("%s", nome1);
while (getchar() != '\n');   // esvazia o buffer

printf("digite a populaçao\n");
scanf("%f", &populacao1);

printf("digite a area\n");
scanf("%f", &area1);

printf("digite o pib\n");
scanf("%f", &pib1);

printf("digite o ponto turistico\n");
scanf("%d", &turistico1);

densidade1 = populacao1 / area1;
pibc1 = pib1 / populacao1;

// Cálculo do Super Poder
super1 = (float)populacao1 + area1 + pib1 + turistico1 + pibc1 + (1.0 / densidade1);

// ==== CARTA 2 ====

char estado2;
char nome2[50];
float populacao2;
float area2;
float pib2;
int turistico2;
float densidade2;
float pibc2;
float super2;

 // Cálculo do Super Poder
super2 = (float) populacao2 + area2 + pib2 + turistico2 + pibc2 + (1.0 / densidade2);
printf("digite a letra do estado\n");
scanf(" %c", &estado2);
while (getchar() != '\n');   // esvazia o buffer
printf("digite o nome do estado\n");
scanf("%s", nome2);
while (getchar() != '\n');   // esvazia o buffer

printf("digite a populaçao\n");
scanf("%f", &populacao2);

printf("digite a area\n");
scanf("%f", &area2);

printf("digite o pib\n");
scanf("%f", &pib2);

printf("digite o ponto turistico\n");
scanf("%d", &turistico2);

densidade2 = populacao2 / area2;
pibc2 = pib2 / populacao2;

int opcao;
printf("======= Escolha seu atributo =======\n");
printf("1. Popilaçao\n");
printf("2. Area\n");
printf("3. Pib\n");
printf("4. Pontos turisticos\n");
printf("5. Densidade\n");
printf("6. PIB CAPITAL\n");
printf("Escolha: ");
scanf("%d", &opcao);

switch (opcao)
{
case 1:
   printf("atributo: populaçao\n");
   printf("%s: %.2f\n", nome1, populacao1);
   printf("%s: %.2f\n", nome2, populacao2);
   if (populacao1 > populacao2)
   {
      printf("vence: %s\n", nome1);
   } else if (populacao2 > populacao1)
   {
      printf("Vence: %s\n", nome2);
   } else {
      printf("Empate!");
   } break;
   case 2:
   printf("atributo: area\n");
   printf("%s: %.2f\n", nome1, area1);
   printf("%s: %.2f\n", nome2, area2);
   if (area1 > area2)
   {
      printf("vence: %s\n", area1);
   } else if (area2 > area1)
   {
      printf("Vence: %s\n", nome2);
   } else {
      printf("Empate!");
   } break;
   case 3:
   printf("atributo: PIB\n");
   printf("%s: %.2f\n", nome1, pib1);
   printf("%s: %.2f\n", nome2, pib2);
   if (pib1 > pib2)
   {
      printf("vence: %s\n", pib1);
   } else if (pib2 > pib1)
   {
      printf("Vence: %s\n", nome2);
   } else {
      printf("Empate!");
   } break;
   case 4:
   printf("atributo: Ponto turistico\n");
   printf("%s: %d\n", nome1, turistico1);
   printf("%s: %d\n", nome2, turistico2);
   if (turistico1 > turistico2)
   {
      printf("vence: %s\n", nome1);
   } else if (turistico2 > turistico1)
   {
      printf("Vence: %s\n", nome2);
   } else {
      printf("Empate!");
   } break;
   case 5:
   printf("atributo: Densidade\n");
   printf("%s: %d\n", nome1, densidade1);
   printf("%s: %d\n", nome2, densidade2);
   if (densidade1 < densidade2)
   {
      printf("vence: %s\n", nome1);
   } else if (densidade2 < densidade1)
   {
      printf("Vence: %s\n", nome2);
   } else {
      printf("Empate!");
   } break;
   case 6:
   printf("atributo: PIB Capital\n");
   printf("%s: %.2f\n", nome1, pibc1);
   printf("%s: %.2f\n", nome2, pibc2);
   if (pibc1 > pibc2)
   {
      printf("vence: %s\n", nome1);
   } else if (pibc2 > pibc1)
   {
      printf("Vence: %s\n", nome2);
   } else {
      printf("Empate!");
   }
   break;
default:
printf("Opçao invalida");
   break;
}
return 0;

}
