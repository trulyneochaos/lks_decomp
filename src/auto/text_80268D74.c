// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557778;
extern void fn_803461B8(unsigned short *values);

typedef struct {
    char pad[0x370];
    unsigned short values[2];
} Obj80268D74;
int fn_80268D74(void)
{
    char *p = *(char **)lbl_80557778;
    if (p != 0) {
        fn_803461B8((unsigned short *)(p - 0xfffffffc + 0x370));
    }
    return 1;
}
