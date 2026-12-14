// fn mul_by_two(n: i32) -> i32 {
//     n * 2
// }

fn example(n: i32, op: &dyn Fn(i32) -> i32) -> i32 {
    op(n) + 42
}

fn main() {
    let f: fn(i32, &dyn Fn(i32) -> i32) -> i32 = example;

    // mul_by_two est remplacée par une fonction anonyme (closure) équivalente
    let ie_7 = f(7, &|n: i32| n * 2);
    println!("{} < {} < {ie_7}", f(5, &|n: i32| n * 2), f(6, &|n: i32| n * 2));
}
