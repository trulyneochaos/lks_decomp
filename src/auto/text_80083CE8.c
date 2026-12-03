// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Fn80083CE8_Vt Fn80083CE8_Vt;

struct Fn80083CE8_Vt {
    char pad[8];
    void (*fn)(void *, void *);
};

typedef struct Fn80083CE8_S {
    char pad[0x20];
    Fn80083CE8_Vt *vt;
} Fn80083CE8_S;

int fn_80453610(void *, int);
void fn_804535A4(void *, void *);
void fn_80453414(void *, void *);

int fn_80083CE8(char *self)
{
    Fn80083CE8_S *p;
    int res;

    p = *(Fn80083CE8_S **)(self + 0x10);
    if (p == 0) {
        return 0;
    }
    res = fn_80453610((char *)p + 4, 0);
    if (res == 0) {
        return 0;
    }
    p->vt->fn(p, (void *)res);
    fn_804535A4((char *)p + 4, (void *)res);
    fn_80453414((char *)p + 0x10, (void *)res);
    return res;
}
