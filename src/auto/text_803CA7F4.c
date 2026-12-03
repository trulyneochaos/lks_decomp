// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *__va_arg(void *, int);
extern char lbl_804C82E8[];

typedef struct {
    unsigned char left;
    unsigned char width_set;
    unsigned char prec_set;
    unsigned char prec_set2;
    unsigned char pad1;
    unsigned char len;
    short pad2;
    int width;
    int prec;
} fmt_t;

typedef union {
    fmt_t f;
    int w[6];
} fmt_u;

typedef struct {
    int pad0;
    int pad1;
    unsigned short *ctype;
} ct_t;

typedef struct {
    char pad0[0x38];
    ct_t *ct;
} glob_t;

#pragma global_optimizer off
#pragma optimize_for_size on
char *parse_format_803CA7F4(char *p, void *arg, fmt_t *f)
{
    fmt_t lf;
    char *q;
    int c;
    int found;
    int length_found;

    lf.left = 1;
    lf.width_set = 0;
    lf.prec_set = 0;
    lf.prec_set2 = 0;
    lf.pad1 = 0;
    lf.len = 0;
    lf.width = 0;
    lf.prec = 0;
    q = p;
    if ((c = *++q) == '%') {
        lf.len = c;
        *f = lf;
        return q + 1;
    }
    for (;;) {
        found = 1;
        switch (c) {
        case '-':
            lf.left = 0;
            break;
        case '+':
            lf.width_set = 1;
            break;
        case ' ':
            if (lf.width_set != 1)
                lf.width_set = 2;
            break;
        case '#':
            lf.prec_set2 = 1;
            break;
        case '0':
            if (lf.left != 0)
                lf.left = 2;
            break;
        default:
            found = 0;
            break;
        }
        if (found)
            c = *++q;
        else
            break;
    }
    if (c == '*') {
        lf.width = *(int *)__va_arg(arg, 1);
        if (lf.width < 0) {
            lf.left = 0;
            lf.width = -lf.width;
        }
        c = *++q;
    } else {
        while (((c < 0 || c >= 0x100) ? 0 : (((glob_t *)lbl_804C82E8)->ct->ctype[c] & 8))) {
            lf.width = lf.width * 10 + c - '0';
            c = *++q;
        }
    }
    if (lf.width > 0x1fd) {
        lf.len = 0xff;
        *f = lf;
        return q + 1;
    }
    if (c == '.') {
        lf.prec_set = 1;
        c = *++q;
        if (c == '*') {
            lf.prec = *(int *)__va_arg(arg, 1);
            if (lf.prec < 0) {
                lf.prec_set = 0;
            }
            c = *++q;
        } else {
            while (((c < 0 || c >= 0x100) ? 0 : (((glob_t *)lbl_804C82E8)->ct->ctype[c] & 8))) {
                lf.prec = lf.prec * 10 + c - '0';
                c = *++q;
            }
        }
    }
    length_found = 1;
    switch (c) {
    case 'h':
        lf.pad1 = 2;
        if (q[1] == 'h') {
            lf.pad1 = 1;
            c = *++q;
        }
        break;
    case 'l':
        lf.pad1 = 3;
        if (q[1] == 'l') {
            lf.pad1 = 4;
            c = *++q;
        }
        break;
    case 'L':
        lf.pad1 = 9;
        break;
    case 'j':
        lf.pad1 = 6;
        break;
    case 't':
        lf.pad1 = 8;
        break;
    case 'z':
        lf.pad1 = 7;
        break;
    default:
        length_found = 0;
        break;
    }
    if (length_found)
        c = *++q;

    lf.len = c;
    switch (c) {
    case 'd':
    case 'i':
    case 'u':
    case 'o':
    case 'x':
    case 'X':
        if (lf.pad1 == 9) {
            lf.len = 0xff;
            break;
        }
        if (!lf.prec_set)
            lf.prec = 1;
        else if (lf.left == 2)
            lf.left = 1;
        break;
    case 'f':
    case 'F':
        if (lf.pad1 == 2 || lf.pad1 == 6 || lf.pad1 == 7 || lf.pad1 == 8 || lf.pad1 == 4) {
            lf.len = 0xff;
            break;
        }
        if (!lf.prec_set)
            lf.prec = 6;
        break;
    case 'a':
    case 'A':
        if (!lf.prec_set)
            lf.prec = 0xd;
        if (lf.pad1 == 2 || lf.pad1 == 6 || lf.pad1 == 7 || lf.pad1 == 8 || lf.pad1 == 4 || lf.pad1 == 1)
            lf.len = 0xff;
        break;
    case 'g':
    case 'G':
        if (!lf.prec)
            lf.prec = 1;
    case 'e':
    case 'E':
        if (lf.pad1 == 2 || lf.pad1 == 6 || lf.pad1 == 7 || lf.pad1 == 8 || lf.pad1 == 4 || lf.pad1 == 1) {
            lf.len = 0xff;
            break;
        }
        if (!lf.prec_set)
            lf.prec = 6;
        break;
    case 'p':
        lf.len = 'x';
        lf.prec_set2 = 1;
        lf.pad1 = 3;
        lf.prec = 8;
        break;
    case 'c':
        if (lf.pad1 == 3)
            lf.pad1 = 5;
        else if (lf.prec_set || lf.pad1 != 0)
            lf.len = 0xff;
        break;
    case 's':
        if (lf.pad1 == 3)
            lf.pad1 = 5;
        else if (lf.pad1 != 0)
            lf.len = 0xff;
        break;
    case 'n':
        if (lf.pad1 == 9)
            lf.len = 0xff;
        break;
    default:
        lf.len = 0xff;
        break;
    }
    *f = lf;
    return q + 1;
}
#pragma scheduling reset
