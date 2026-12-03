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
    virtual void v35a();
    virtual unsigned short slot23C();
};

#undef V4
#undef V40

extern "C" signed char fn_8011360C(void *);
#pragma optimize_for_size on
#pragma opt_dead_code off
void fn_800B2BDC(char *self, int mode, unsigned int mask, int flag)
{
    void **entry = (void **)(self + 0x76e4);
    unsigned int i = 0;
    unsigned int bit = 1;
    if (mode != 0)
        goto scan;
scan:
    do {
        if (*entry && (mask & (bit << fn_8011360C(*entry))) && flag >= 0) {
            void *object = *entry;
            (*(unsigned int (**)(void *))(*(char **)object + 0x23c))(object);
        }
        entry++;
        i++;
    } while (i < 0x40);
}
#pragma optimize_for_size reset
