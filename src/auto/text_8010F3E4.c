// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8010F674(void *);
extern char *fn_8010F5BC(void *, int);
extern void fn_8010BF00(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8010F3E4(char *self)
{
    char *entry;
    unsigned int i;
    for (i = 0; i < 92; i++) {
        if (fn_8010F674(*(char **)(self + 0x30) + i * 0x98)) {
            char *record = fn_8010F5BC(self, *(int *)(*(char **)(self + 0x30) + i * 0x98 + 0x94));
            if (record != 0)
                *(int *)(record + 0x34) = 5;
            entry = *(char **)(self + 0x30) + i * 0x98;
            fn_8010BF00(entry + 4);
            *(int *)(entry + 0x94) = 0;
        }
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
