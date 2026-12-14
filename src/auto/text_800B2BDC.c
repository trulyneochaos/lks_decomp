// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma cplusplus on

#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V40(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3) V4(n##4) V4(n##5) V4(n##6) V4(n##7) V4(n##8) V4(n##9)

class Object800B2BDC {
public:
    V40(0) V40(1) V40(2)
    V4(30) V4(31) V4(32) V4(33) V4(34)
    V40(4) V40(5) V40(6) V40(7) V40(8)
    virtual void vslot23c();
};

#undef V4
#undef V40

extern "C" signed char fn_8011360C(void *);
#pragma optimize_for_size on
#pragma opt_dead_code off
extern "C" void fn_800B2BDC(char *self, int mode, unsigned int mask, int flag)
{
    Object800B2BDC **entry = (Object800B2BDC **)(self + 0x76e4);
    unsigned int i = 0;

    if (mode != 0)
        goto out;
    goto loop;
    goto out;
loop:
    do {
        if (*entry != 0 && (mask & (1 << fn_8011360C(*entry))) && flag >= 0)
            (*entry)->v23c();
        entry++;
        i++;
    } while (i < 0x40);
out:;
}
#pragma optimize_for_size reset
