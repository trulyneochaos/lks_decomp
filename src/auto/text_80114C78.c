// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Ent {
    unsigned int f0;
    char pad4[0xf];
    signed char cls;
} Ent;

typedef struct {
    char pad0[0x568];
    Ent* entries;
    unsigned int count;
    char pad570[0x824 - 0x570];
    signed char cls;
} Obj;


extern int fn_80341FC4(void*);
extern int fn_80341F8C(void*);
extern char fn_80342028(void*);
#pragma use_lmw_stmw on
unsigned int fn_80114C78(char* self, void** out, unsigned int max, int cls) {
    void** p = out;
    unsigned int count = 0;
    unsigned int i;
    for (i = 0; i < *(unsigned int*)(self + 0x56c); i++) {
        char* e = *(char**)(self + 0x568) + i * 0x20;
        if (fn_80341FC4(e) != 0 && fn_80341F8C(e) == 0 &&
            (int)self[0x824] == (int)e[0x13] &&
            (int)fn_80342028(e) <= cls) {
            if (out != 0) {
                *p = e;
            }
            count++;
            p++;
            if (max <= count) {
                break;
            }
        }
    }
    return count;
}
