fn larger<T>(a:T, b:T)-> T where T: PartialEq + std::cmp::PartialOrd{
    if a > b {  a } else { b }
}


fn main(){
    let result = larger::<u8>(34, 6);
    println!("{}", result);
}