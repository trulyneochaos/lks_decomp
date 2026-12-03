// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8010F5BC(char *, unsigned int);
extern void fn_8010BF00(void *);
extern void fn_8010F398(void *, void *);
extern void fn_8010F76C(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8010F52C(char *self, char *arg)
{
    unsigned int key = *(unsigned int *)(arg + 0x2c);
    int i;
    char *entry;
    void *node;

    node = fn_8010F5BC(self, key);

    if (node != 0) {
        for (i = 0; i < 0x5c; i++) {
            entry = *(char **)(self + 0x30) + i * 0x98;
            if (*(unsigned int *)(entry + 0x94) == key) {
                fn_8010BF00(entry + 4);
                *(unsigned int *)(entry + 0x94) = 0;
                break;
            }
        }
        fn_8010F398(self + 0x1034, node);
        fn_8010F76C(node);
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
