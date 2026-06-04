#include <stdio.h>
typedef struct{
    int numerateur;
    int denominateur;

}  Fraction;


int pgcd ( int a,int b) {
    int temp, r;
    if(a<b){
       temp=a;
       a=b;
       b=temp;
    }
    while (b!=0){
       r=a%b;
       a=b;
       b=r;
    }
    return a;
}

Fraction simplifier(Fraction f){
    Fraction r;
    r.numerateur=f.numerateur/pgcd(f.numerateur,f.denominateur);
    r.denominateur=f.denominateur/pgcd(f.numerateur,f.denominateur);
    return r;
}

Fraction addiction (Fraction f1,Fraction f2){
    Fraction r;
    r.numerateur= f1.numerateur*f2.denominateur+f2.numerateur*f1.denominateur;
    r.denominateur=f1.denominateur*f2.denominateur;
    return simplifier (r);
}

Fraction multiplication(Fraction f1,Fraction f2){
    Fraction r;
    r.numerateur= f1.numerateur*f2.numerateur;
    r.denominateur= f1.denominateur*f2.denominateur;
    return simplifier(r);

}

Fraction division (Fraction f1, Fraction f2){
    Fraction r;
    Fraction f3;
    if (f2.numerateur==0){
       f3.numerateur=0;
       f3.denominateur=10;
       return f3;
    }

    f3.numerateur=f2.denominateur;
    f3.denominateur=f2.numerateur;

    return multiplication(f1,f3);

}
Fraction lireFraction(){
    Fraction f;

    printf(" entrer le numerateur est: ");
    scanf("%d", &f.numerateur);
    do{
        printf("entrer le denominateur (non nul):");
        scanf("%d",&f.denominateur);

        if(f.denominateur==0){
            printf("erreur: le denominateur ne peut pas etre nul !\n");
            }
    }
         while(f.denominateur==0);


      return f;

}
Fraction tab [5];
Fraction totalsomme = {0,1};
Fraction totalmultiplication= {1,1};
int i;

for(i=0; i<5; i++){
    printf("\n ecrit la fraction %d: \n", i+1);
    tab[i]= lireFraction();
    totalsomme = somme(totalsomme, tab[i]);
    totalmultiplication = produit(totalmultiplication, tab[i]);
}
    printf("\n les resultats sont \n");
    printf("somme totale : %d/%d\n", totalsomme.numerateur, totalsomme.denominateur);
    printf("produit total : %d/%d\n",totalmultiplication.numerateur , totalmultiplication.denominateur);

    return 0;

}


int main (){
    Fraction f,a,b;
    printf("entrer ")


    printf("la Fraction est :%d/%d\n",f.numerateur,f.denominateur);

    return 0;
}
