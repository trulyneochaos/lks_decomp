// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int a;
    unsigned int b;
} Pair;

typedef struct {
    int a;
    int b;
} PairS;

extern int fn_80109220(int *);
extern const Pair lbl_80465BC8[];

int fn_80108358(int a, int *b, int *out)
{
    int tmp[3];
    unsigned int n;
    int count;
    int i;
    unsigned int rem;
    Pair *p;

    tmp[0] = b[0];
    tmp[1] = b[1];
    tmp[2] = b[2];
    n = fn_80109220(tmp);
    count = 0;
    i = 0;
    rem = n % 100;
    p = (Pair *)lbl_80465BC8;
    while (p->a != 0x7fff) {
        int x = rem + p->a;
        int y = (n - rem) + p->b;
        if (x >= 0 && y >= 0 && x < 18 && y < 1800 && x + y >= 0 && x + y < 1818) {
            out[i] = x + y;
            count++;
            i++;
        }
        p++;
    }
    return count;
}
