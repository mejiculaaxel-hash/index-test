#include <iostream>
using namespace std;
// TIP Pour <b>Run</b> le code, appuyez sur <shortcut actionId="Run"/> ou cliquez sur licône {2} dans la gouttière.
    int main()
    {
        double nombre1, nombre2, somme, moyenne, produit, plusgrand;
        cout<<  "entre 2 nombres :"<<endl;
        cin>>nombre1;
        cin>>nombre2;
        somme=nombre1+nombre2;
        produit=nombre1*nombre2;
        moyenne=(nombre1+nombre2)/2;
        cout<<"somme:"<<somme<<endl<<"produit:"<<produit<<endl<<"moyenne:"<<moyenne<<endl;
        cin.ignore();
        cin.get();
    return 0;
    // TIP Voir l'aide de CLion sur <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Vous pouvez également essayer les leçons interactives pour CLion en sélectionnant " Aide | Apprendre les fonctionnalités de l'IDE " dans le menu principal.
}