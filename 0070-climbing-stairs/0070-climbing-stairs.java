class Solution {
    public int climbStairs(int n) {
        if(n==1) return 1;
        return fibonacci(n);
    }

    

   public int fibonacci(int n) {
    if (n <= 0) return 0;

    int  anterior = 1;  // termo 1
    int  atual = 2;     // termo 2 (o segundo '1')

    for (int i = 2; i < n; ++i) {
        int  proximo = anterior + atual;
        anterior = atual;
        atual = proximo;
    }

    return atual;  // termo n
}

}