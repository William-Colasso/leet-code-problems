class Solution {
public:
    double myPow(double x, int n) {

        if(n == 0) return 1;


        long long newN = n;

        if (n < 0) {
            x = 1 / x;
            
            newN = -newN;
        }




        double resultado = 1;
        double produtoAtual = x;

        while (newN > 0) {
            
            if (newN % 2 == 1) {
                resultado *= produtoAtual;
            }
            
            produtoAtual *= produtoAtual;
            newN /= 2;
        }

        return resultado;
    }
};