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
    virtual void v350(); virtual void v351(); virtual void v352(); virtual void v353();
    virtual void v354(); virtual void v355(); virtual void v356(); virtual void v357();
    virtual void v358(); virtual void v359(); virtual void v35a(); virtual void v35b();
    virtual void v35c(); virtual void v35d(); virtual void v35e(); virtual void v35f();
    virtual void v360(); virtual void v361(); virtual void v362(); virtual void v363();
    virtual void v364(); virtual void v365(); virtual void v366(); virtual void v367();
    virtual void v368(); virtual void v369(); virtual void v36a(); virtual void v36b();
    virtual void v36c(); virtual void v36d(); virtual void v36e(); virtual void v36f();
    virtual void v370(); virtual void v371(); virtual void v372(); virtual void v373();
    virtual void v374(); virtual void v375(); virtual void v376(); virtual void v377();
    virtual void v378(); virtual void v379(); virtual void v37a(); virtual void v37b();
    virtual void v37c(); virtual void v37d(); virtual void v37e(); virtual void v37f();
    virtual void v380(); virtual void v381(); virtual void v382(); virtual void v383();
    virtual void v384(); virtual void v385(); virtual void v386(); virtual void v387();
    virtual void v388(); virtual void v389(); virtual void v38a(); virtual void v38b();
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
            (*entry)->vslot23c();
        entry++;
        i++;
    } while (i < 0x40);
out:;
}
#pragma optimize_for_size reset
