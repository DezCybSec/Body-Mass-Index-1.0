#include <iostream>
#include <cmath>

using namespace std;

int main()
{   double p, t, imc, p_min, p_max ;
    char C; // C correespond au choix a entrer soit pour continuer le programme, soit le stopper

    cout << "=================================================" << endl;
    cout << "Bienvenue dans le calculateur d'indice corporelle" << endl;
    cout <<"  " <<endl;
    cout << "=================================================" << endl;

    cout << "Entrez votre poids  en kg" << endl;
    cin >> p;
    cout << "Entrez votre taille en m" <<endl;
    cin >> t;


	while(true){
	
    imc = p/pow(t,2) ;

    if (p <= 0 || t <= 0)  { //Verification de la positivete des valeurs entrees

        cout << "Taille et poids entres invalides "<< endl;
        cout << " " <<endl;
        cout << " Veuillez entrer des valeurs positives " << endl;
        return 0 ;
    }

    if (p > 210 || t > 3.10){
        cout << "Valeurs entrees exageres " << endl;
        return 0;
    }

// Calcul de l'IMC

    if (imc < 18.5){
        cout << imc << endl;
        cout << "INSUFFISANCE PONDERALE " << endl;
    }

    else if (imc >= 18.5 && imc <=24.9){
        cout << imc << endl;
        cout << "POIDS NORMAL" << endl;
    }
    else if (imc >=25 && imc <= 29.9 ) {
        cout << imc << endl;
        cout << "SURPOIDS" << endl;
    }
    else {
        cout << imc << endl;
        cout << " OBESITE" << endl;
    }

    p_min = 18.5 * pow(t,2);
    p_max = 24.9 * pow(t,2);

    if (p < p_min){
        cout << "Il faudrait prendre " << (p_min - p ) << " kg environ pour atteindre la zone d'IMC normale " << endl;
    }
    if (p > p_max){
        cout << "Il faudrait perdre " << (p - p_max) << " kg environ pour atteindre la zone d'IMC normale " << endl;
    }

    cout << " Voulez-vous continuer ? " ;
    cout << " " << endl;
    cout << " 1 Oui " << endl;
    cout << " 2 Non " << endl;
    cin >> C;

    
    
    switch('C'){
    	case '1' :
    		cout << " Nouveau calcul " << endl;
    		break;
    	
    	case '2' :
    		cout << "A la prochaine, " << endl;
    		return 0 ;
    	
    	default :
    		cout << " Choix invalide ... " << endl;
    		return 0;
	}


    return 0;
}
}
