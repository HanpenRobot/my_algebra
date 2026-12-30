#include <cstdio>
#include <complex>

double func(double omega)
{

    std::complex<double> tmp_s, tmp_ans;
    tmp_s = std::complex<double>(0, omega);

    double tmp_norm = 0.0;

    tmp_ans = 1.0 / (1.0 + (tmp_s / 2.0));
    tmp_norm = sqrt(pow(tmp_ans.real(), 2) + pow(tmp_ans.imag(), 2));
    return 20.0 * log10(tmp_norm);
}

double phi_func(double omega)
{
    std::complex<double> tmp_s, tmp_ans;

    tmp_s = std::complex<double>(0, omega);

    tmp_ans = 1.0 / (1.0 + (tmp_s / 2.0));
    return (180.0 / 3.14) * atan(tmp_ans.imag() / tmp_ans.real());
}
int main()
{

    int num;
    FILE *fp = fopen("ans_bode_mode.csv", "w");
    fprintf(fp, "omega, gain, phi\n");
    double ans = 0.0, phi_ans = 0.0, x = 1.0;
    for (x = 0.2; x < 50.1; x += 0.2)
    {
        ans = func(x);
        phi_ans = phi_func(x);
        std::fprintf(fp, "%f ,%f, %f\n", x, ans, phi_ans);
    }

    return 0;
}
