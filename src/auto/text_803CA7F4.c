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
char *parse_format_803CA7F4(char *p, void *arg, fmt_t *f)
{
    fmt_t lf;
    char *q;
    int c;
    int found;

    c = p[1];
    lf.left = 0;
    lf.width_set = 1;
    lf.prec_set = 0;
    lf.len = 0;
    lf.width = 0;
    lf.prec = 0;
    q = p + 1;
    if (c == '%') {
        lf.len = '%';
        *f = lf;
        return q + 1;
    }
    do {
        found = 1;
        switch (c) {
        case ' ':
            lf.width_set = 1;
            break;
        case '#':
            lf.prec_set2 = 0;
            break;
        case '+':
            if (lf.width_set == 1)
                lf.width_set = 2;
            break;
        case '-':
            lf.width_set = 0;
            break;
        case '0':
            if (lf.width_set != 0)
                lf.width_set = 2;
            break;
        default:
            found = 0;
            break;
        }
        if (!found)
            break;
        c = *++q;
    } while (c);
    if (c == '*') {
        lf.width = *(int *)__va_arg(arg, 1);
        if (lf.width < 0) {
            lf.width = -lf.width;
            lf.left = 1;
        }
        c = *++q;
    } else {
        int ok;
        for (;;) {
            ok = 1;
            if (c < 0)
                ok = 0;
            else if (c < 0x100)
                ok = (((glob_t *)lbl_804C82E8)->ct->ctype[c] & 8) != 0;
            if (!ok)
                break;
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
                lf.prec = 0;
            }
            c = *++q;
        } else {
            while (c >= 0 && c < 0x100 && (((glob_t *)lbl_804C82E8)->ct->ctype[c] & 8) != 0) {
                lf.prec = lf.prec * 10 + c - '0';
                c = *++q;
            }
        }
    }
    found = 1;
    switch (c) {
    case 'h':
        lf.len = 2;
        c = q[1];
        if (c == 'h') {
            lf.len = 3;
            q++;
        }
        break;
    case 'l':
        lf.len = 4;
        c = q[1];
        if (c == 'l') {
            lf.len = 5;
            q++;
        }
        break;
    case 'L':
        lf.len = 9;
        break;
    case 'j':
        lf.len = 6;
        break;
    case 'z':
        lf.len = 7;
        break;
    case 't':
        lf.len = 8;
        break;
    default:
        found = 0;
        break;
    }
    if (found)
        c = *++q;
    lf.len = c;
    switch (c) {
    case 'A':
        if (lf.len == 9) {
            lf.len = 0xff;
            break;
        }
        if (lf.prec_set2 == 0) {
            lf.prec = 1;
            break;
        }
        if (lf.width_set == 2)
            break;
        lf.len = 0xff;
        break;
    case 'E':
        if (lf.len == 2 || lf.len == 6 || lf.len == 7 || lf.len == 8 || lf.len == 4) {
            lf.len = 0xff;
            break;
        }
        if (lf.prec_set == 0) {
            lf.prec = 6;
            break;
        }
        lf.len = 0xff;
        break;
    case 'G':
        if (lf.prec_set == 0)
            lf.prec = 0xd;
        if (lf.len == 2 || lf.len == 6 || lf.len == 7 || lf.len == 8 || lf.len == 4 || lf.len == 1) {
            lf.len = 0xff;
            break;
        }
        if (lf.prec == 0) {
            lf.prec = 1;
            break;
        }
        lf.len = 0xff;
        break;
    case 'X':
        if (lf.len == 2 || lf.len == 6 || lf.len == 7 || lf.len == 8 || lf.len == 4 || lf.len == 1) {
            lf.len = 0xff;
            break;
        }
        if (lf.prec_set2 == 0) {
            lf.prec = 6;
            break;
        }
        lf.len = 0xff;
        break;
    case 'd':
        lf.len = 'x';
        lf.width_set = 1;
        lf.len = 3;
        lf.prec = 8;
        break;
    case 'i':
        if (lf.len == 3)
            lf.len = 5;
        else if (lf.prec_set2 == 0)
            lf.len = 0xff;
        break;
    case 'o':
        if (lf.len == 3) {
            lf.len = 5;
            break;
        }
        if (lf.prec_set2 == 0) {
            lf.len = 0xff;
            break;
        }
        break;
    case 'u':
        if (lf.len == 9)
            lf.len = 0xff;
        break;
    case 'p':
        if (lf.len == 3)
            lf.len = 5;
        break;
    default:
        lf.len = 0xff;
        break;
    }
    *f = lf;
    return q + 1;
}
