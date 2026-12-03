// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *__va_arg(void *, int);
extern char lbl_804C82E8[];

typedef struct {
    unsigned char left;
    unsigned char width_set;
    unsigned char prec_set;
    unsigned char len;
    int width;
    int prec;
} fmt_t;

#pragma global_optimizer off
char *parse_format_803CA7F4(char *p, void *arg, fmt_t *f)
{
    int c;
    int found;
    char *q;
    int i;
    fmt_t lf;

    f->left = 0;
    f->width_set = 1;
    f->prec_set = 0;
    f->len = 0;
    f->width = 0;
    f->prec = 0;
    c = p[1];
    p++;
    if (c == '%') {
        f->len = '%';
        return p + 1;
    }
    found = 1;
    switch (c) {
    case ' ':
        f->left = 0;
        break;
    case '#':
        f->width_set = 1;
        break;
    case '+':
        if (f->width_set != 1)
            f->width_set = 2;
        break;
    case '-':
        f->left = 1;
        break;
    case '0':
        if (f->left != 0)
            f->width_set = 2;
        break;
    default:
        found = 0;
        break;
    }
    if (found) {
        while (found) {
            c = *++p;
            found = 0;
            switch (c) {
            case ' ':
                f->left = 0;
                break;
            case '#':
                f->width_set = 1;
                break;
            case '+':
                if (f->width_set != 1)
                    f->width_set = 2;
                break;
            case '-':
                f->left = 1;
                break;
            case '0':
                if (f->left != 0)
                    f->width_set = 2;
                break;
            default:
                found = 1;
                break;
            }
        }
    }
    if (c == '*') {
        f->width = *(int *)__va_arg(arg, 1);
        if (f->width < 0) {
            f->width = -f->width;
            f->left = 1;
        }
        c = *++p;
    } else {
        while (c >= 0 && c < 0x100 && ((((unsigned short *)(*(char **)(lbl_804C82E8 + 0x38) + 8))[c]) & 8) != 0) {
            f->width = f->width * 10 + c - '0';
            c = *++p;
        }
    }
    if (f->width > 0x1fd) {
        f->len = 0xff;
        return p + 1;
    }
    if (c == '.') {
        f->prec_set = 1;
        c = *++p;
        if (c == '*') {
            f->prec = *(int *)__va_arg(arg, 1);
            if (f->prec < 0) {
                f->prec_set = 0;
                f->prec = 0;
            }
            c = *++p;
        } else {
            while (c >= 0 && c < 0x100 && ((((unsigned short *)(*(char **)(lbl_804C82E8 + 0x38) + 8))[c]) & 8) != 0) {
                f->prec = f->prec * 10 + c - '0';
                c = *++p;
            }
        }
    }
    found = 1;
    switch (c) {
    case 'h':
        f->len = 2;
        c = p[1];
        if (c == 'h') {
            f->len = 1;
            p++;
        }
        break;
    case 'l':
        f->len = 3;
        c = p[1];
        if (c == 'l') {
            f->len = 4;
            p++;
        }
        break;
    case 'L':
        f->len = 9;
        break;
    case 'j':
        f->len = 6;
        break;
    case 'z':
        f->len = 8;
        break;
    case 't':
        f->len = 7;
        break;
    default:
        found = 0;
        break;
    }
    if (found)
        c = *++p;
    f->len = (f->len & 0xffffff00) | (f->len & 0xff);
    switch (c) {
    case 'A':
        if (f->len == 9) {
            f->len = 0xff;
            break;
        }
        if (f->prec_set == 0) {
            f->prec = 1;
            break;
        }
        if (f->width_set != 2) {
            f->width_set = 1;
            break;
        }
        f->len = 0xff;
        break;
    case 'E':
        if (f->len == 2 || f->len == 6 || f->len == 7 || f->len == 8 || f->len == 4) {
            f->len = 0xff;
            break;
        }
        if (f->prec_set == 0) {
            f->prec = 6;
            break;
        }
        f->len = 0xff;
        break;
    case 'G':
        if (f->prec_set == 0)
            f->prec = 0xd;
        if (f->len == 2 || f->len == 6 || f->len == 7 || f->len == 8 || f->len == 4 || f->len == 1) {
            f->len = 0xff;
            break;
        }
        if (f->prec == 0) {
            f->prec = 1;
            break;
        }
        f->len = 0xff;
        break;
    case 'X':
        if (f->len == 2 || f->len == 6 || f->len == 7 || f->len == 8 || f->len == 4 || f->len == 1) {
            f->len = 0xff;
            break;
        }
        if (f->prec_set == 0) {
            f->prec = 6;
            break;
        }
        f->len = 0xff;
        break;
    case 'd':
        f->len = 'x';
        f->width_set = 1;
        f->len = 3;
        f->prec = 8;
        break;
    case 'i':
        if (f->len == 3)
            f->len = 5;
        else if (f->prec_set == 0)
            f->len = 0xff;
        break;
    case 'o':
        if (f->len == 3) {
            f->len = 5;
            break;
        }
        if (f->prec_set == 0) {
            f->len = 0xff;
            break;
        }
        break;
    case 'u':
        if (f->len == 9)
            f->len = 0xff;
        break;
    case 'p':
        if (f->len == 3)
            f->len = 5;
        break;
    default:
        f->len = 0xff;
        break;
    }
    return p + 1;
}
