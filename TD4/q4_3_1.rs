fn main() {
    // Fermeture sans capture : elle n'utilise que ses propres paramètres
    let multiply = |a: i32, b: i32| a * b;

    let result = multiply(6, 7);
    println!("6 * 7 = {result}");
}
