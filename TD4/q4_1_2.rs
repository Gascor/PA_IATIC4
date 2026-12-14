fn mul_by_two(n: i32) -> i32 {
    n * 2
}

// "op" est une fonction passée en paramètre (dispatch dynamique, trait Fn)
fn example(n: i32, op: &dyn Fn(i32) -> i32) -> i32 {
    op(n) + 42
}

fn main() {
    // La fonction est toujours affectée à une variable avant d'être appelée
    let f: fn(i32, &dyn Fn(i32) -> i32) -> i32 = example;

    let ie_7 = f(7, &mul_by_two);
    println!("{} < {} < {ie_7}", f(5, &mul_by_two), f(6, &mul_by_two));
}
