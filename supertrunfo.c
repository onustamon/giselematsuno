<<<<<<< HEAD
#include <stdio.h>

int main(){
   
    //carta 1
    char amazonas = 'A';
    char codigo [] = "A01";
    char nome [] = "Manaus";
    int populacao = 2303732;
    float area = 11401.09;
    float pib = 103.28;
    int pontos = 30;
    float densidade = populacao / area;
    float percapita = (pib * 1000000000) / populacao;

    //carta 2
    char alagoas ='B';
    char codigo2 [] = "B02";
    char nome2 [] = "Maceió";  
    int populacao2 = 994952;
    float area2 = 509.30;
    float pib2 = 26.64220;
    int pontos2 = 25;
    float densidade2 = populacao2 / area2;
    float percapita2 = (pib2 * 1000000000) / populacao2;

    //exibindo nome da carta 1

    printf("Carta 1:\n");
    printf("Estado: %c\n", amazonas);

    //exibindo codigo da carta 1
    printf("Código: %s\n", codigo);

    //exibindo nome da carta 1
    printf("Nome da cidade: %s\n",nome);

    //exibindo populacao da carta 1
    printf("População: %d milhões\n", populacao);

    //exibindo area da carta 1
    printf("Área: %.2f km²\n", area);  

    //exibindo pib da carta 1
    printf("PIB: %.2f bilhões de reais\n", pib);

    //exibindo pontos da carta 1
    printf("Número de pontos turísticos: %d\n", pontos);

    //exibindo densidade demografica da carta 1
    printf("Densidade Populacional: %.2f hab/km²\n", densidade);

    //exibindo pib per capita da carta 1
    printf("PIB per Capita: %.2f reais\n", percapita);

    printf("\n");

    //exibindo nome da carta 2
    printf("Carta 2:\n");

    //exibindo estado da carta 2
    printf("Nome da cidade: %c\n", alagoas);

    //exibindo codigo da carta 2
    printf("Código: %s\n", codigo2);

    //exibindo nome da carta 2
    printf("Nome: %s\n", nome2);

    //exibindo populacao da carta 2
    printf("População: %d milhões \n", populacao2);

    //exibindo area da carta 2
    printf("Área: %.2f km²\n", area2);

    //exibindo pib da carta 2
    printf("PIB: %.2f bilhões de reais\n", pib2);

    //exibindo pontos da carta 2
    printf("Número de pontos turísticos: %d\n", pontos2);

    //exibindo densidade demografica da carta 2
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);

    //exibindo pib per capita da carta 2
    printf ("PIB per Capita: %.2f reais\n", percapita2);

    //comparando população
    if (populacao > populacao2){
        printf("A cidade %s venceu. \n", nome);
    } else {
        printf("A cidade %s venceu. \n", nome2);
    }

    //comparando area
    if(area > area2){
        printf("A cidade %s venceu. \n", nome);
    } else {
        printf("A cidade %s venceu. \n", nome2);
    }

    //comparando pib
    if(pib > pib2) {
        printf("A cidade %s venceu. \n", nome);
    } else {
        printf("A cidade %s venceu. \n", nome2);
    }

    //comparando pontos turisticos
    if(pontos > pontos2) {
        printf("A cidade %s venceu. \n", nome);
    } else {
        printf("A cidade %s venceu. \n", nome2);
    }

    //comparando densidade demografica
    if (densidade < densidade2) {
        printf("A cidade %s venceu. \n", nome);
    } else {
        printf("A cidade %s venceu. \n", nome2);
    }

    //comparando pib per capita
    if(percapita > percapita2) {
        printf(" A cidade %s venceu. \n", nome);
    } else {
        printf("A cidade %s venceu. \n", nome2);
    }

    return 0;



=======
#include <stdio.h>

int main(){
   
    //carta 1
    char amazonas = 'A';
    char codigo [] = "A01";
    char nome [] = "Manaus";
    int populacao = 2303732;
    float area = 11401.09;
    float pib = 103.28;
    int pontos = 30;
    float densidade = populacao / area;
    float percapita = (pib * 1000000000) / populacao;

    //carta 2
    char alagoas ='B';
    char codigo2 [] = "B02";
    char nome2 [] = "Maceió";  
    int populacao2 = 994952;
    float area2 = 509.30;
    float pib2 = 26.64220;
    int pontos2 = 25;
    float densidade2 = populacao2 / area2;
    float percapita2 = (pib * 1000000000) / populacao2;

    //exibindo nome da carta 1

    printf("Carta 1:\n");
    printf("Estado: %c\n", amazonas);

    //exibindo codigo da carta 1
    printf("Código: %s\n", codigo);

    //exibindo nome da carta 1
    printf("Nome da cidade: %s\n",nome);

    //exibindo populacao da carta 1
    printf("População: %d milhões\n", populacao);

    //exibindo area da carta 1
    printf("Área: %.2f km²\n", area);  

    //exibindo pib da carta 1
    printf("PIB: %.2f bilhões de reais\n", pib);

    //exibindo pontos da carta 1
    printf("Número de pontos turísticos: %d\n", pontos);

    //exibindo densidade demografica da carta 1
    printf("Densidade Populacional: %.2f hab/km²\n", densidade);

    //exibindo pib per capita da carta 1
    printf("PIB per Capita: %.2f reais\n", percapita);

    printf("\n");

    //exibindo nome da carta 2
    printf("Carta 2:\n");

    //exibindo estado da carta 2
    printf("Nome da cidade: %c\n", alagoas);

    //exibindo codigo da carta 2
    printf("Código: %s\n", codigo2);

    //exibindo nome da carta 2
    printf("Nome: %s\n", nome2);

    //exibindo populacao da carta 2
    printf("População: %d milhões \n", populacao2);

    //exibindo area da carta 2
    printf("Área: %.2f km²\n", area2);

    //exibindo pib da carta 2
    printf("PIB: %.2f bilhões de reais\n", pib2);

    //exibindo pontos da carta 2
    printf("Número de pontos turísticos: %d\n", pontos2);

    //exibindo densidade demografica da carta 2
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);

    //exibindo pib per capita da carta 2
    printf ("PIB per Capita: %.2f reais\n", percapita2);


    return 0;



>>>>>>> a37a895e5e4dbb5023801545d61eea2f04d85261
}