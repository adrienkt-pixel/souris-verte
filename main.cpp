#include <iostream>
#include <vector>
#include <string>
using namespace std;

/*******************************************
 * Completez le programme a partir d'ici.
 *******************************************/
 class Souris
{
   private:
     double poids;
     string couleur;
     unsigned int age;
     unsigned int esperancevie;
     bool clonee;
 public:
Souris(double m, string c, unsigned int A=0, unsigned int E=36):
    poids(m), couleur(c), esperancevie(E), age(A), clonee(false){cout<<"une nouvelle souris"<<endl;}
Souris(Souris const&autre):
    poids(autre.poids),couleur(autre.couleur), age(autre.age), esperancevie(autre.esperancevie*4/5), clonee(true){cout<<"Clonage d'une souris"<<endl;}
~ Souris(){cout<<"Fin d'une souris."<<endl;}
void afficher ()
{if(clonee==false)
{cout<<"Une souris "<<couleur<<" de "<<age<<" mois et pesant "<<poids<<" grammes."<<endl;}
else{cout<<"Une souris "<<couleur<<" clonee de "<<age<<" mois et pesant "<<poids<<" grammes."<<endl;}
}
void vieillir()
{if(clonee==false&&age>esperancevie/2)
    age++;
    couleur="verte";
}
void evolue()
{
    age=esperancevie;
}
};

// fin de la classe Souris

int main()
{
  Souris s1(50.0, "blanche", 2);
  Souris s2(45.0, "grise");
  Souris s3(s2);
  // ... un tableau peut-être...
  s1.afficher();
  s2.afficher();
  s3.afficher();
  s1.evolue();
  s2.evolue();
  s3.evolue();
  s1.afficher();
  s2.afficher();
  s3.afficher();
  return 0;
}
