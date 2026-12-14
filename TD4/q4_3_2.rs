fn main() {
    // Variable définie en dehors de la fermeture
    let message = String::from("Bonjour depuis l'extérieur de la fermeture");

    let print_message = || {
        println!("Text: {message}");
    };

    print_message();
    print_message();

    // "message" est toujours utilisable car seulement emprunté
    println!("Toujours accessible : {message}");
}
