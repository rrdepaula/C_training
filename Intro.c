
#include <stdio.h>
int main ()
{
 printf (“;Olá mundo!”);
 return 0;
}


//______________ Variables

int main(void) {
  // Declara uma variável inteira chamada "idade"
  int idade;
 
  // Atribui o valor 25 à variável "idade"
  idade = 25;
 
  printf("Minha idade é: %d\n", idade);
 
  return 0;
}


//______________ Data type

int main(void) {
  // Declara uma variável inteira chamada "idade" e atribui o valor 25
  int idade = 25;
 
  // Declara uma variável de ponto flutuante chamada "altura" e atribui o valor 1.80
  float altura = 1.80;
 
  // Declara uma variável de caractere chamada "sexo" e atribui o valor 'M'
  char sexo = 'M';
 
  // Declara uma variável booleana chamada "casado" e atribui o valor verdadeiro
  _Bool casado = 1;
 
  printf("Idade: %d\nAltura: %f\nSexo: %c\nCasado: %d\n", idade, altura, sexo, casado);
 
  return 0;
}

// ______________ Math

int main(void) {
int a = 5, b = 3;
 
int soma = a + b;
printf("soma de %d e %d é %d\n", a, b, soma);
 
int subtracao = a - b;
printf("subtracao de %d e %d é %d\n", a, b, subtracao);
 
int mult = a * b;
printf("multiplicação de %d e %d é %d\n", a, b, mult);
 
int divisao = a / b;
printf("divisao de %d e %d é %d\n", a, b, divisao);
 
int mod = a % b;
printf("resto da divisão de %d e %d é %d\n", a, b, mod);
   
a++;
printf("incremento: %d\n", a);
   
b--;
printf("decremento: %d\n", b);
 
return 0;
}
 
