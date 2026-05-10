long pthFactor(long n, long p) {
    long small[100000], large[100000];
    long sc = 0, lc = 0;

    for (long i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            small[sc++] = i;

            if (i != n / i){
                large[lc++] = n / i;
            }
        }
    }


    //check in small factors first
    if (p <= sc) {
        return small[p - 1];
    }

    //Then check large factors (reverse order)
    long index = p - sc;
    if (index <= lc) {
        return large[lc - index];
    }

    return 0;
}