// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj { char pad[0x18]; unsigned short n; char *buf; char sub[4]; } Obj;

extern short lbl_805578AC;
extern Obj *lbl_805578A4;
extern void *lbl_805578A0;
void *fn_8007342C(int size, void *heap);
void fn_8007FE4C(void *p);
int fn_8018E130(void *unused, int *args)
{
    int v = 0;
    lbl_805578AC = 0;
    if (args[0] == 2) {
        v = args[1];
    }
    lbl_805578A4->n = v;
    lbl_805578A4->buf = fn_8007342C(lbl_805578A4->n * 0x14, lbl_805578A0);
    fn_8007FE4C(lbl_805578A4->sub);
    return 1;
}
