// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Obj80381548 {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual int A(void *); 
    virtual void s17(); virtual void s18(); virtual void s19();
    virtual int B(void *);
};

#pragma use_lmw_stmw on
extern "C" unsigned short fn_80381548(char *self, Obj80381548 *a, void *b)
{
    char *base = *(char **)(self + 4);
    unsigned short n = 0;
    unsigned short i;

    base += *(int *)(base + 0x10);
    for (i = 0; i < *(unsigned short *)(*(char **)(self + 4) + 0xe); i++) {
        char *p = base + *(int *)(base + i * 4);
        if (*(unsigned char *)(p + 0x15) == 0) {
            if (a->A(b))
                n++;
        } else {
            if (a->B(b))
                n = n + 1;
        }
    }
    return n;
}
