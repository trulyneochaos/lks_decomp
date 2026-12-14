// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char unk0;
    unsigned char unk1;
    short exp;
    unsigned char count;
    unsigned char digits[0x50];
} Dec;

static inline int xori_neg_test(int c)
{
    return ((c ^ 9) & c) >> 31;
}

void round_decimal_803CB680(Dec *d, int power, int pad)
{
    int i;
    int up = 0;

    if (power < 0) {
        d->exp = 0;
        d->count = 1;
        d->digits[0] = '0';
        return;
    }

    if (power >= d->count)
        return;

    for (i = power; i < d->count; i++) {
        unsigned char *p = &d->digits[i - 1];
        unsigned char *r = p + 5;
        int c = (char)(r[0] - 0x30);

        up = 0;
        if (c == 5) {
            unsigned char *q = r + (d->count - i - 1);

            while (q > r) {
                if (*q != 0x30)
                    break;
                q--;
            }
            if (q != r)
                up = *q & 1;
            else if (q >= &d->digits[power])
                up = 1;
            else
                up = q[-1] & 1;
        } else {
            up = ((c ^ 5) & c) >> 31;
        }

        {
            unsigned char *w = r;
            int ctr = i;

            if (ctr != 0) {
                do {
                    int v;

                    w--;
                    v = *w + up;
                    up = v - 0x30;
                    c = (char)up;
                    up = xori_neg_test(c);
                    if (up) {
                        *w = c + 0x30;
                        goto done;
                    }
                    if (c == 0)
                        ctr--;
                } while (--ctr);
            }
        }
    done:;
    }

    if (up) {
        d->exp++;
        d->count = 1;
        d->digits[0] = '1';
    }
}
