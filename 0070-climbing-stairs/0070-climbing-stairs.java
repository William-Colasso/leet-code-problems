class Solution {
    public int climbStairs(int n) {
        int anterior = 1;  // F(1)
        int atual = 1;     // F(2)

        for (int i = 2; i <= n; ++i) {
            int proximo = anterior + atual;
            anterior = atual;
            atual = proximo;
        }

        return atual;  // F(n+1)
    }
}