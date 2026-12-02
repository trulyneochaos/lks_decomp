// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern "C" void fn_800BACE0(void *);
extern "C" char *fn_80059AB4(void);
extern "C" void *fn_800BAE30(void *, void *);
extern "C" void *fn_8008FB58(void *, unsigned int);
extern "C" void *dtor_800BADD0(void *, int);

class CObj800BAD4C {
public:
    char pad[0x60];
    CObj800BAD4C();
    ~CObj800BAD4C();
};

extern "C" void *fn_800BAD4C(void *self, int mode)
{
    CObj800BAD4C buf;
    void *r;
    char *p;
    char *n;

    *(void **)(buf.pad + 0x20) = self;
    p = fn_80059AB4();
    r = fn_800BAE30(p + 0x1614, buf.pad);
    if (mode == 2) {
        p = fn_80059AB4();
        n = (char *)fn_8008FB58(p + 0x1614, (unsigned int)r);
        if (n != 0) {
            n[0x26] = 1;
        }
    }
    return r;
}
