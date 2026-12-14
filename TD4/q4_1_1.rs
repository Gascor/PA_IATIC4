fn example(n: i32) -> i32 {
    n + 42
}

fn main() {
    // La fonction est affectée à une variable (type pointeur de fonction)
    let f: fn(i32) -> i32 = example;

    // Les appels passent maintenant par la variable
    let ie_7 = f(7);
    println!("{} < {} < {ie_7}", f(5), f(6));
}
