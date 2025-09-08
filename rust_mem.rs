fn sum_owned(v: Vec<i32>) -> i32 {
    v.iter().sum()
}

fn sum_borrowed(v: &Vec<i32>) -> i32 {
    v.iter().sum()
}

fn main() {
    let v = vec![1, 2, 3, 4, 5];

    let s1 = sum_borrowed(&v);
    println!("sum (borrowed) = {}", s1);

    let s2 = sum_owned(v); // move: v is moved into function
    println!("sum (owned) = {}", s2);
}