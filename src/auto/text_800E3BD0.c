// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    short unk_0x0;
    short unk_0x2;
    short unk_0x4;
    int unk_0x8;
    unsigned char unk_0xc[0x4c];
} Unk800E3BD0;

int fn_800E3B20(const Unk800E3BD0 *obj);
void fn_8004BDB4(void *dst, int arg);
#pragma use_lmw_stmw on
void fn_800E3BD0(unsigned char *obj, int arg)
{
    if (fn_800E3B20((const Unk800E3BD0 *)obj) == 0) {
        ((Unk800E3BD0 *)obj)->unk_0x0 = 3;
        fn_8004BDB4(obj + 12, arg);
    }
}
