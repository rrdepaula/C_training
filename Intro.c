

"""

Os componentes típicos de um arquivo-fonte do programa são:
1.	 O arquivo começa com alguns comentários que descrevem o propósito do módulo e informação adicional, como nome do autor e data e nome do arquivo. Os comentários começam com /* e terminam com
*/.
2.	 Ordens ao pré-processador, conhecidas como diretivas do pré-processador. Normalmente, incluem
arquivos de cabeçalho e definição de constantes.
3.	 Declarações de variáveis e funções visíveis em todo o arquivo. Em outras palavras, os nomes dessas
variáveis e funções podem ser utilizados em qualquer função desse arquivo. Caso se deseje limitar a
visibilidade das variáveis e funções somente a esse módulo, deve ser colocado diante de seus nomes o
prefixo static; caso contrário, a palavra reservada extern indica que os elementos são declarados e
definidos em outro arquivo.
4.	 O resto do arquivo inclui definições das funções (seu corpo). Dentro de um corpo de uma função, podem
ser definidas variáveis que são locais à função e que somente existem no código da função que se está
executando.

"""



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
 
