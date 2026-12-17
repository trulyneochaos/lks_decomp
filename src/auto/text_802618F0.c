// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_800AEE70();
extern void* fn_800B3E78(void*, int);
extern int fn_80231BAC(unsigned short);
extern int fn_8023146C(void*);
typedef int (*GetIdFn)();
#pragma cplusplus on
extern void fn_80343FE4(void* dst, void* src);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802618F0(void* arg0, void* arg1)
{
    char* self = (char*)arg1;
    char* r30;
    char* found;
    int i;
    unsigned short a, b;
    int skip;

    skip = 0;
    if (*(int*)(self + 0x5ec) != 0) {
        found = 0;
        for (i = 0; i < 0x40; i++) {
            r30 = (char*)fn_800B3E78(fn_800AEE70(), i);
            if (r30 != 0) {
                a = ((GetIdFn)(*(void**)((char*)*(void**)self + 0x23c)))(self);
                b = ((GetIdFn)(*(void**)((char*)*(void**)r30 + 0x23c)))(r30);
                if (a == b && fn_80231BAC(*(unsigned short*)(r30 + 0x658)) != 0) {
                    found = r30;
                    break;
                }
            }
        }
        if (found != 0) {
            skip = (unsigned short)(0xffff - fn_8023146C(self + 0x5ec)) != 0;
        }
    }

    if (skip) {
        fn_80343FE4(arg0, self);
    } else {
        *(int*)arg0 = *(int*)(self + 0x644);
        *(int*)((char*)arg0 + 4) = *(int*)(self + 0x648);
        *(int*)((char*)arg0 + 8) = *(int*)(self + 0x64c);
    }
}
#pragma pop
