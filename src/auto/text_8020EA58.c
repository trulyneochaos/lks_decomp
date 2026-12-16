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
    u8 *ptr;
    u8 pad18;
    u8 pad19;
    u8 pad1a;
    u8 pad1b[1];
} Parser;

int fn_8020EA58(Parser *p, u8 *s)
{
    s32 n;
    s32 i;
    s32 found = 0;
    char **t;

    if (p->ptr == s)
        return 0;
    p->ptr = s;
    n = (s[0] >> 7) + 1;
    if ((u32)(n - 1) <= 1) {
        if ((s8)s[0] == 0) {
            p->state = 3;
            return n - 1;
        }
        if ((s8)s[0] == 0xd)
            goto check_line;
        if ((s8)s[0] == 0xa)
            return 1;
        t = lbl_80474980;
        for (i = 0; i < 5; i++) {
            if ((s8)s[0] == *t[i]) {
                found = 1;
                break;
            }
        }
    } else {
        t = lbl_80474998;
        for (i = 0; i < 3; i++) {
            if ((s8)s[0] == *t[i * 2] && (s8)s[1] == *(t[i * 2] + 1)) {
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
        for (i = 0; i < n; i++)
            p->sum += s[i];
        p->sum %= 6;
    } else if (p->state == 1) {
        if (found)
            p->state = 0;
    } else if (p->state == 2) {
        if (found)
            p->state = 0;
    }
    return n;

check_line:
    if ((s8)s[0] == 0xd)
        goto check_line2;
    return 1;
check_line2:
    return 1;
}
