// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r2ef6Effect[];
extern void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *, int);
typedef struct {
    char pad[0x1c]; void *vt; char pad1[4]; char a[0xc]; char b[0xc]; short s; char pad2[0x90 - 0x3e]; char c[0x30];
} Obj;

char *__ct__Q34nw4r2ef6EffectFv(char *p)
{
    *(void **)(p + 0x1c) = __vt__Q34nw4r2ef6Effect;
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(p + 0x24, 0x14);
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(p + 0x30, 0x14);
    *(short *)(p + 0x3c) = 0;
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(p + 0x90, 0x30);
    return p;
}
