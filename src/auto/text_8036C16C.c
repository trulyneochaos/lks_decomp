// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B0D78[];
extern void fn_804533FC(void *, int);
typedef struct {
    char pad[0x1c]; void *vt; char pad1[4]; char a[0xc]; char b[0xc]; short s; char pad2[0x90 - 0x3e]; char c[0x30];
} Obj;

char *fn_8036C16C(char *p)
{
    *(void **)(p + 0x1c) = lbl_804B0D78;
    fn_804533FC(p + 0x24, 0x14);
    fn_804533FC(p + 0x30, 0x14);
    *(short *)(p + 0x3c) = 0;
    fn_804533FC(p + 0x90, 0x30);
    return p;
}
