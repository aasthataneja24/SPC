// Factorial of a number
long fact(int n) {
  // Write your code here
  long product = 1;
    for(int i=1; i<=n; i++)
    {
        product = product * i;
    }
    return product;
}
