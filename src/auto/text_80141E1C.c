// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8014A978(void);
extern int fn_8014B214(void* base, int idx);
extern void fn_8014A294(void* p);
int fn_80141E1C(void* p)
{
    char* o = *(char**)((char*)p + 0x10);
    int r = (*(int (*)(void*))(*(char**)o + 0x10))(o);
    void* q = (void*)fn_8014A978();
    fn_8014A294((void*)fn_8014B214(q, (short)r));
    return 0;
}
extern unsigned long fn_8014A978(void);
extern int fn_8014B214(void* base, int idx);
extern void fn_8014A294(void* p);

typedef struct
{
    char _0[0x10];
    int (*unk_10)(void*);
} Vtbl;
