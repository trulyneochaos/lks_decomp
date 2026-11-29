// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char pad[0xd0]; int x; char pad2[0x1a]; unsigned short y; } Ctx;
extern Ctx *lbl_80557A30;
extern void fn_8020A2E4();
extern int fn_803C9838(void *, int, int, int, void *);

void fn_80231374(int *out, short v)
{
    char buf[0x40];
    *(short *)(buf + 0x12) = v;
    *out = fn_803C9838(buf, lbl_80557A30->x, lbl_80557A30->y, 0x34, fn_8020A2E4);
}
