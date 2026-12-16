// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

extern char *lbl_80474980[5];
extern char *lbl_80474998[6];

typedef struct Parser {
    u8 pad0[4];
    s32 state;
    u8 pad8[4];
    s32 sum;
    u8 padc[4];
    u8 *ptr;
    u8 pad18;
    u8 pad19;
    u8 pad1a;
    u8 pad1b[1];
} Parser;


int fn_8020EA58(Parser *p, u8 *s)
{
    s32 n;
    int i;
    int found;
    char *five[5];
    char **t;
    char *cp;
    u8 *q;
    s8 c;

    if (p->ptr == s)
        return 0;
    p->ptr = s;
    n = ((s[0] >> 7) & 1) + 1;
    found = 0;
    if ((u32)n - 1 <= 1) {
        c = (s8)s[0];
        if (c == 0) {
            p->state = 3;
            return n - 1;
        }
        if (c != 0xd) {
            if (c == 0xa)
                return 1;
            for (i = 0; i < 5; i++)
                five[i] = lbl_80474980[i];
            i = 5;
            t = five;
            do {
                cp = *t++;
                if (c == *cp) {
                    found = 1;
                    break;
                }
            } while (--i != 0);
        }
    } else {
        char *arr[3];
        t = lbl_80474998;
        for (i = 0; i < 3; i++)
            arr[i] = t[i * 2];
        for (i = 0; i < 3; i++) {
            cp = arr[i];
            if ((s8)s[0] == cp[0] && (s8)s[1] == cp[1]) {
                found = 1;
                break;
            }
        }
    }

    if (p->state == 0) {
        if (found)
            return n;
        p->state = 1;
        p->sum = 0;
        p->pad1a = 0;
        p->pad19 = 0;
        p->pad18 = 0;
        q = s;
        if (n > 0) {
            for (i = 0; i < n; i++)
                p->sum += *q++;
        }
        p->sum %= 6;
    } else if (p->state == 1) {
        if (found)
            p->state = 0;
    } else if (p->state == 2) {
        if (found)
            p->state = 0;
    }
    return n;
}
