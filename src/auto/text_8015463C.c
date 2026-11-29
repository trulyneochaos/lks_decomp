// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class VObj {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0C();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1C();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2C();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3C();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4C();
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5C();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6C();
    virtual void s70(); virtual void s74();
    virtual void s78(int);
};
#pragma cplusplus reset

int fn_8007AF64(void*);
typedef int (*Fn)(void *, int);
void fn_8015463C(void *p)
{
    void **o = *(void ***)((char *)p + 0x8c);
    ((Fn)(*(void ***)o)[0x78 / 4])(o, 1);
}

int fn_80154654(void* p) { return fn_8007AF64(*(void**)((char*)p + 0x8c)); }

int fn_800E2760(void*);
int fn_8015465C(void* p) { return fn_800E2760(*(void**)((char*)p + 0x8c)); }

int fn_800E27B4(void*);
int fn_80154664(void* p) { return fn_800E27B4(*(void**)((char*)p + 0x8c)); }

int fn_800E2808(void*);
int fn_8015466C(void* p) { return fn_800E2808(*(void**)((char*)p + 0x8c)); }

int fn_800E1A78(void*);
int fn_80154674(void* p) { return fn_800E1A78(*(void**)((char*)p + 0x8c)); }

