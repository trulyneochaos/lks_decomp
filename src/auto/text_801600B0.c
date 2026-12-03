// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0xc];
    void (*fn)(void *);
} Obj;

#pragma use_lmw_stmw on
void fn_80160164(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801600B0(char *self)
{
    unsigned int i;
    unsigned int off;

    fn_80160164();
    for (i = 0, off = 0; i < 0x2a; i++, off += 0x138) {
        char *p = self + off + 0x588;
        (*(void (**)(char *))(*(char **)p + 0xc))(p);
    }
    for (i = 0, off = 0; i < 8; i++, off += 0x138) {
        char *p = self + off + 0x3960;
        (*(void (**)(char *))(*(char **)p + 0xc))(p);
    }
    (*(void (**)(char *))(*(char **)(self + 0x4320) + 0xc))(self + 0x4320);
    (*(void (**)(char *))(*(char **)(self + 0x4458) + 0xc))(self + 0x4458);
    self[0x4590] = 0;
}
