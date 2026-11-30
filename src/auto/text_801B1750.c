// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80158654(void);
extern int fn_8015B37C(void*);
extern int fn_8015B384(void*);
extern int fn_8015B38C(void*);
extern void fn_8015A5E8(void*, int);
extern void fn_8015AA6C(void*, int);
extern void fn_8015AEF0(void*, int);
int fn_801B1750(void) {
    if (fn_8015B37C(fn_80158654())) fn_8015A5E8(fn_80158654(), 0);
    if (fn_8015B384(fn_80158654())) fn_8015AA6C(fn_80158654(), 0);
    if (fn_8015B38C(fn_80158654())) fn_8015AEF0(fn_80158654(), 0);
    return 1;
}
