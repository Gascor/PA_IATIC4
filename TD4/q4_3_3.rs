fn main() {
    // Variable mutable définie en dehors de la fermeture
    let mut my_string = String::from("I am your father!");

    // La fermeture modifie my_string : elle l'emprunte de façon mutable (&mut),
    // donc la fermeture elle-même doit être déclarée `mut`.
    let mut modify_and_print = || {
        my_string.push_str(" Noooooo!");
        println!("Dans la fermeture : {my_string}");
    };

    modify_and_print();
    modify_and_print();

    // L'emprunt mutable prend fin après la dernière utilisation de la fermeture,
    // donc on peut de nouveau lire my_string ici.
    println!("Après la fermeture : {my_string}");
}
