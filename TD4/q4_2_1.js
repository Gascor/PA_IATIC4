// Fabrique de fermetures : retourne une fonction qui entoure
// son contenu avec la balise html "nom" (capturée par la fermeture)
const balise = function(nom) {
    return function(contenu) {
        return "<" + nom + ">" + contenu + "</" + nom + ">";
    }
}

// Chaque variable contient une fermeture qui a mémorisé sa balise
const table = balise("table");
const ligne = balise("tr");
const cellule = balise("td");

// Données du tableau : 3 lignes, 2 colonnes
const donnees = [
    ["Banane", "Chocolat"],
    ["Pomme", "Caramel"],
    ["Fraise", "Chantilly"]
];

// Génération du tableau en n'utilisant que les fermetures pour les balises
const html = table(
    donnees.map(function(l) {
        return ligne(cellule(l[0]) + cellule(l[1]));
    }).join("")
);

console.log(html);
