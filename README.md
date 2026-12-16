# Snake
Projet testé sous windows.

J'ajoute "#pragma one" dans chaque fichier d'en tête pour éviter les doublons comme on sait qu'on aura plusieurs fichiers qui s'incluent les uns les autres.

- <u><b>Plateau</b></u> :

    Je suis parti du principe que l'on a besoin uniquement des murs pour représenter le plateau. Ces murs sont des positions que je place dans un std::vector car on ne connaît pas à l'avance la taille du plateau (l'utilisateur pouvant choisir).
    J'ai choisi de représenter la taille en longueur et largeur par des unsigned int car il n'y a aucune raison d'avoir une taille négative.
    Pour tout cela j'ai choisi d'utiliser une structure.

- <u><b>Snake</b></u> :

    La structure du snake n'étant pas fixée il est nécessaire d'utiliser un vector initialisé à {0, 0} provisoirement pour utiliser la méthode front à l'initialisation du snake.
    J'initialise le premier élément du tableau de Position qui représente le corps du serpent comme étant la tête.
    J'ai géré le cas où la taille du serpent en l'initialisant au milieu du plateau déborde sur un mur au cas où l'utilisateur pourrait choisir sa propre taille de serpent.

    La méthode Deplace décale tous les indices vers celui qui le précède sauf la tête qui à une composante en x ou y qui doit suivre la direction. J'ai choisi de représenter les x croissants vers la droite et les y croissant vers le bas.

    Pour la collision j'ai choisi de tester si la tête du serpent entre en contact avec un mur en se déplaçant pour avoir le temps de changer la direction devant un mur.

- <u><b>Affichage</b></u> :

    J'ai créé un nouveau fichier affichage.cpp et .hpp pour garder les fonctions d'affichages et le choix des modes d'amélioration.
    L'affichage du terminal se fait ligne par ligne donc y par y. Je parcours donc le plateau par une double boucle en y et x et je récupère la position actuelle pour tester les différentes possibilité et choisir l'affichage approprié ou un espace s'il n'y a rien à afficher.
    Pour éviter les clignotements au début j'ai supprimé le clean_screen.

- <u><b>Déplacement</b></u> :

    J'utilise un switch qui a l'utilisation des flèches directionnelles change la direction du snake.

- <u><b>Nourriture</b></u> :

    J'ai crée un nouveau fichier .cpp et .hpp pour stocker la fonction de génération de nourriture.
    J'utilise srand() dans le main et rand() pour la fonction pour générer une position aléatoire en x et y qui reste dans le plateau sans prendre en compte les murs. Je n'ai plus qu'à tester après si la position est déjà occupée par le snake, sinon on reboucle.
    Dans le main, quand le snake mange le score augmente le 1 on ajoute le dernier élément du corps au snake et la variable food qui est une position est modifiée.
    Pour avoir quelque chose de différent à chaque lancement du jeu j'utilise : std::srand(std::time(nullptr));

- <u><b>Collisions</b></u> :

    La méthode Collision du snake permet de renvoyer un booléen.
    Elle teste si la tête rentre en collision avec le corps où si la position de la tête est la même que celle d'un mur.
    J'ai créé une fonction affiche_perdu dans affichage qui permet d'afficher un message à la fin du jeu en cas de collision. Pour cela j'utilise une variable booléenne dans le main en plus de running. Puis je me suis rendu compte qu'elle n'est pas nécessaire car on a forcément perdu en sortant du while.
    Le score est géré directement dans main en testant si la tête à la même position que la nourriture. On doit push_back la dernière position du snake car le snake continu de bouger.

- <u><b>Menu</b></u>:

    L'affichage du menu est géré dans affichage et renvoi un int choisi par l'utilisateur. Dans le cas où l'utilisateur rentre une valeur non prise en compte alors le plateau sera par défaut le plus petit.
    L'affichage des menus dans le main arrive avant la boucle while de jeu mais l'affichage du jeu est directement dans le while.

- <u><b>Améliorations</b></u>:

    Gelé : 
    
        Pour le mode qui gèle la queue du snake, comme c'est une particularité du snake j'ai ajouté comme valeur de la structure avec un booléen par défaut à false.
        Au moment d'implémenter gelé je n'avais pas passé le snake en référence dans les paramètres de la fonction Deplace donc le snake était copié et les modifications n'étaient pas apportées.

    Murs internes : 
    
        Ma méthode de Creation d'un plateau a changé, j'ai rajouté un cas dans la fonction affichage_mode dans le fichier affichage.cpp et géré la demande du niveau de difficulté pour les murs internes avec une nouvelle fonction affiche_niveaux_murs_internes.
        Les murs internes font partis du plateau donc j'ai rajouté des arguments dans la structure et implémenté les différents niveaux pour chaque taille de plateau avec une chaîne de caractères. Au début ma méthode de Creation retournait un Plateau ce qui n'avait pas de sens, elle passe donc en void et modifie directement la taille en remplissant les murs internes.
        
        Remarques : Le choix du mode doit être fait avant la Creation et la fonction spawn nourriture est légèrement modifié car je ne testais pas les murs externes.