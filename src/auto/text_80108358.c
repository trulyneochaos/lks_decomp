// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int a;
    unsigned int b;
} Pair;

extern int fn_80109220(int *);
extern const Pair lbl_80465BC8[];

int fn_80108358(int a, int *b, int *out)
{
    int tmp[3];
    int n;
    int count;
    int i;
    int rem;
    Pair *p;

    tmp[0] = b[0];
    tmp[1] = b[1];
    tmp[2] = b[2];
    n = fn_80109220(tmp);
    count = 0;
    i = 0;
    rem = n % 100;
    for (p = (Pair *)lbl_80465BC8; p->a != -1; p++) {
        int x = rem + p->a;
        int y = (n - rem) + p->b;
        if (x < 0)
            continue;
        if (y < 0)
            continue;
        if (x >= 18)
            continue;
        if (y >= 1800)
            continue;
        if (x + y < 0)
            continue;
        if (x + y >= 1818)
            continue;
        out[i] = x + y;
        count++;
        i++;
    }
    return count;
}
