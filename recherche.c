#include<stdio.h>
int main(){
	printf("\n\tPROGRAMME POUR LA RECHERCHE SEQUENTIELLE.\n\n");
	int n;
	float x;
	//Taille du tableau
	do{
		printf("Entrez la taille du tableau: ");
		scanf("%d",&n);
	}while(n<=0);
	//Enregistrement		
    float tab[n];
    for(int i=0;i<n;i++){
    	printf("Entrez la valeur %d du tableau: ",i+1);
    	scanf("%f",&tab[i]);
    }
    //Valeur de recherche	
	printf("\nEntrez la valeur rechercher: ");
	scanf("%f",&x);
	for(int i=0;i<n;i++){
		if(x==tab[i]){
			printf("\nValeur [%.2f] trouvé à la position %d.\n\n",x,i+1);
			return 0;
		}
	}
	printf("\n\nvaleur inexistante dans le tableau.\n\n");
	return 0;
}			 


