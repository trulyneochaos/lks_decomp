// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557A30;
extern void fn_8020A314(void);
extern int fn_803C9838(void *, int, int, int, void *);

void fn_80231058(int *out, char *obj)
{
    struct { char pad[0x50]; unsigned short s; } buf;
    char *src = *(char **)(obj + 4);

    *out = 0;
    buf.s = *(unsigned short *)(src + 0x1c);
    *out = fn_803C9838(&buf, *(int *)(lbl_80557A30 + 0xbc),
                       *(unsigned short *)(lbl_80557A30 + 0xda), 0x5c, fn_8020A314);
}
