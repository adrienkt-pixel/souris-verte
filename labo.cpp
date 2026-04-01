#include <iostream>
#include <vector>
#include <string>
using namespace std;

/*******************************************
 * Completez le programme a partir d'ici.
 *******************************************/
 class Souris {
 private:
     double poids;
     string couleur;
     unsigned int age;
     unsigned int esperancevie;
     bool clone;
 public:
    souris(double m, string c, unsigned int A=0, unsigned int E=36);
    poids(m), couleur(c), esperancevie(E), clonee(false){cout<<"une nouvelle souris"<<;
    souris(souris const&autre):
        poids(autre.poids),couleur(autre.couleur), age(autre.age), esperancevie(autre.esperancevie*4/5), clone(true){cout<<"Clonage d'une souris"<<endl;}
~souris(){cout<<"Fin d'une souris."<<endl;}
void afficher ()
{if(clonee=false)
{
   cout<<"Une souris"<<couleur<<"de"<<age<<
}

}
 };
// Chaines de caractères à utiliser pour les affichages:
/*

été jeté

d'un

n'est

L'oeuvre

bibliothèque

détruit

*/

/*******************************************
 * Ne rien modifier apres cette ligne.
 *******************************************/

int main()
{
  Auteur a1("Victor Hugo"),
         a2("Alexandre Dumas"),
         a3("Raymond Queneau", true);

  Oeuvre o1("Les Misérables"           , a1, "français" ),
         o2("L'Homme qui rit"          , a1, "français" ),
         o3("Le Comte de Monte-Cristo" , a2, "français" ),
         o4("Zazie dans le métro"      , a3, "français" ),
         o5("The Count of Monte-Cristo", a2, "anglais" );

  Bibliotheque biblio("municipale");
  biblio.stocker(o1, 2);
  biblio.stocker(o2);
  biblio.stocker(o3, 3);
  biblio.stocker(o4);
  biblio.stocker(o5);

  cout << "La bibliothèque " << biblio.getNom()
       << " offre les exemplaires suivants :" << endl;
  biblio.lister_exemplaires();

  const string langue("anglais");
  cout << " Les exemplaires en "<< langue << " sont :" << endl;
  biblio.lister_exemplaires(langue);

  cout << " Les auteurs à succès sont :" << endl;
  biblio.afficher_auteurs(true);

  cout << " Il y a " << biblio.compter_exemplaires(o3) << " exemplaires de "
       << o3.getTitre() << endl;

  return 0;
}
