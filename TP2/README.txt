TP2 - Series temporelles

Les noms et la structure des fichiers d'origine sont conserves.

Compilation dans WSL :
    cd /home/jaraa/cpp/TP2
    g++ -std=c++11 -Wall -Wextra -pedantic *.cpp -o tp2
    ./tp2

Le main de la question 10 affiche trois scores entre 0 et 1 :
    1. KNN avec k = 1 et DTW
    2. KNN avec k = 2 et distance euclidienne
    3. KNN avec k = 3 et distance euclidienne

Question 7 : dtw est dans tsd.cpp. On remplit une matrice de couts
avec deux boucles, puis on retourne la racine du dernier cout.

Question 8 (bonus) : edr est dans tsd.cpp. Une insertion, une suppression
ou un remplacement coute 1. Deux valeurs proches coutent 0.
Le seuil epsilon vaut 0.1 par defaut et peut etre passe en troisieme
argument a edr(x, y, epsilon). Pour KNN, utiliser la mesure "edr".
Reference : Chen, Ozsu et Oria, SIGMOD 2005, section 3.1 :
https://cs.uwaterloo.ca/~tozsu/publications/spatial/sigmod05-leichen.pdf

Question 9 : KNN calcule les distances, trie les voisins et compte
les votes parmi les k premiers. En cas d'egalite des votes, la classe
du voisin le plus proche parmi les classes a egalite est retenue.
Si les distances sont aussi egales, le tri donne priorite au plus petit label.
evaluate renvoie le nombre de bonnes predictions divise par le nombre de tests.

Question 10 : main.cpp reprend l'exemple avec les noms de tes fichiers.

Corrections du debut : noms de fonctions, protections des headers,
constructeur StepGenerator(int), utilisation de seed et normalisation.
La normalisation modifie maintenant chaque valeur de la serie.
Le vecteur lengths permet de retrouver chaque serie dans data.
