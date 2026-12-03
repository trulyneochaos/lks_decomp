// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8004B4C4();
extern int fn_8014D818();
extern void fn_80054CBC();
void fn_80054BAC(char *self)
{
    unsigned i;
    char *p = self + 0x770;
    for (i = 0; i < 0x144; i++) {
        char *o;
        if (fn_8004B4C4(*(void **)p)) {
            o = *(char **)p;
            if (fn_8014D818(*(void **)(o + 0x10)) == 0) {
                if ((*(int (**)(void))(*(int *)o + 0xd4))() < 1) {
                    fn_80054CBC(self, **(void ***)(*(char **)p + 0x3bc), (void *)(self + 0), 0xffff);
                }
            }
        }
        p += 4;
    }
}
typedef struct {
    unsigned char pad[0x120];
} Big120;
