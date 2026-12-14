fn main() {
    // Variable définie en dehors de la fermeture
    let my_string = String::from("I am your father!");

    // --- Version d'origine (ne compile pas) ---
    //
    // let move_and_print = || {
    //     let local = my_string;            // la String est DÉPLACÉE dans `local`
    //     println!("Dans la fermeture : {local}");
    // };
    // move_and_print();
    // println!("Après la fermeture : {my_string}");
    //
    // Erreur du compilateur :
    //   error[E0382]: borrow of moved value: `my_string`
    //   move occurs because `my_string` has type `String`,
    //   which does not implement the `Copy` trait
    //   -> value moved into closure here
    //   -> value borrowed here after move
    //   (voir `rustc --explain E0382`)
    //
    // Explication : c'est le système d'OWNERSHIP (possession) de Rust.
    // Une String possède un buffer alloué sur le tas et n'implémente pas `Copy`.
    // L'instruction `let local = my_string;` transfère donc la possession
    // (move) au lieu de copier. Pour pouvoir faire ce move, la fermeture doit
    // capturer `my_string` PAR VALEUR : la variable est déplacée dans la
    // fermeture dès sa définition (la fermeture devient `FnOnce`).
    // Après cela, `my_string` n'est plus valide dans `main` : chaque valeur n'a
    // qu'un seul propriétaire, ce qui évite les doubles libérations de mémoire
    // et les accès à une mémoire déjà libérée.

    // --- Version corrigée ---
    // On clone la String : la fermeture ne fait que lire `my_string` pour la
    // copier, elle se contente donc d'un emprunt immuable (&) et l'original
    // reste utilisable après.
    let move_and_print = || {
        let local = my_string.clone();
        println!("Dans la fermeture : {local}");
    };

    move_and_print();

    // "my_string" est toujours accessible car elle n'a pas été déplacée
    println!("Après la fermeture : {my_string}");
}
