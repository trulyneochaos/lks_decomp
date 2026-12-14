// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_800AEE70(int);
extern void* fn_800B3E78(void*, int);
extern int fn_80231BAC(unsigned short);
extern unsigned short fn_8023146C(void*);
typedef int (*GetIdFn)();
#pragma cplusplus on
extern void fn_80344094(void* dst, void* src);
#pragma cplusplus reset
#pragma use_lmw_stmw on
void fn_80261A14(void* arg0, char* self)
{
    void* found = 0;
    void* p;
    unsigned int i;
    unsigned short a, b;
    int skip;

    if ((unsigned int)(*(int*)(self + 0x214) + 0x10000) == 0xffff) {
        skip = 0;
    } else if (*(int*)(self + 0x5ec) == 0) {
        skip = 0;
    } else {
        for (i = 0; i < 0x40; i++) {
            p = fn_800B3E78(fn_800AEE70(0), i);
            if (p != 0) {
                a = ((GetIdFn)(*(void**)((char*)*(void**)self + 0x23c)))(self);
                b = ((GetIdFn)(*(void**)((char*)*(void**)p + 0x23c)))(p);
                if (a == b && fn_80231BAC(*(unsigned short*)((char*)p + 0x658)) != 0) {
                    found = p;
                    break;
                }
            }
        }
        if (found == 0) {
            skip = 0;
        } else {
            skip = fn_8023146C(self + 0x5ec) != 0xffff;
        }
    }

    if (skip) {
        fn_80344094(arg0, self);
    } else {
        *(int*)arg0 = *(int*)(self + 0x50c);
        *(int*)((char*)arg0 + 4) = *(int*)(self + 0x510);
        *(int*)((char*)arg0 + 8) = *(int*)(self + 0x514);
    }
}
