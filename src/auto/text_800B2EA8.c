// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80461E90[];
extern int fn_800EC75C(void *, int);
extern char *fn_80059AB4(void);
extern char *fn_8008FB58(void *, int);
extern void OSReport(const char *, ...);
extern void fn_800B2F50(void *, int, int);
#pragma use_lmw_stmw on
void fn_800B2EA8(char *arg)
{
    char *p;
    unsigned int i = 0;
    p = *(char **)(arg + 0x77e4);

    for (; i < 30; i++, p += 0x6c8) {
        if (*(int *)(p + 0x288)) {
            int id = fn_800EC75C(p, 7);
            char *entry = fn_8008FB58(fn_80059AB4() + 0x164c, id);
            if (entry) {
                OSReport(lbl_80461E90 + 0x181, id);
                *(int *)(entry + 0x10) = 1;
            }
        }
    }
    fn_800B2F50(arg, 9, 1);
}
