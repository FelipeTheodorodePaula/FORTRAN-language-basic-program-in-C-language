#include <stdio.h>
#include <locale.h>
#include <math.h>

float A,B,C, DELTA, X1,X2, RE, IM;

int main ()
{
	setlocale(LC_ALL, "");
	printf ("\nEste programa resolve uma equação de 2o. grau ");
	printf ("no formato: a*x**2 + b*x + c = 0");
	
	printf ("\nDigite a, b, c: ");
	scanf ("%f %f %f", &A, &B, &C);
	
	DELTA= B*B-4.0*A*C;
	
	if ( DELTA>0 )		// ! (DUAS RAÍZES REAIS)
	{
		X1 = ( -B-sqrt(DELTA) ) / ( 2.0*A );
		X2 = ( -B+sqrt(DELTA) ) / ( 2.0*A );
		printf ("\nRAIZES: X1= %f ", X1);
		printf ("X2 = %f", X2);
	}
	else
	{
		if ( DELTA==0 ) // ! (DUAS RAÍZES REAIS IGUAIS)
		{
			X1= - B / ( 2.0 * A );
			X2= X1;
			printf ("\nRAÍZES: X1-X2= %f", X1);
		}
		else			// ! (DUAS RAÍZES COMPLEXAS)
		{
			RE= -B / ( 2.0*A );
			IM= sqrt( -DELTA ) / ( 2.0*A );
			printf ("\nRAÍZES COMPLEXAS: X1= %f - %fi ", RE, IM);
			printf ("X2= %f + %fi", RE ,IM);
		}
	}
}
