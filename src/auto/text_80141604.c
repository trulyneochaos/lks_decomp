// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(void* self, void* key);
extern unsigned long fn_8014A978(void);
extern int fn_8014B214(void* base, int idx);
extern void fn_80148E48(char* p);
extern void fn_80148D08(void* p, int v);
extern void fn_80148974(void** p);
int fn_80141604(void* a, int b)
{
    short s = fn_801336B4(a, &b);
    char* h = (char*)fn_8014B214((void*)fn_8014A978(), s);
    fn_80148E48(h);
    fn_80148D08(h, 1);
    fn_80148974((void**)h);
    return 2;
}
