// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
unsigned int fn_8015BDD0(char *);
int atoi(const char *);
void fn_8015BF28(void);
void fn_8015C0F8(void);
void fn_8015BF20(void);
void fn_802A56F0(char *, unsigned int, unsigned int, void (*)(void), void (*)(void), void (*)(void), int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8015C2A4(char *self)
{
    unsigned int count, i, id;
    id = fn_8015BDD0(self);
    if (id == -1) return 0;
    if (id == -1) {
        count = 0;
    } else {
        unsigned int n = atoi(((char **)(self + 0x2b34))[id]);
        if (n > 6) n = 6;
        count = n;
    }
    for (i = 0; i < count; i++) {
        fn_802A56F0(self + 0x173c, id, i, fn_8015BF28, fn_8015C0F8, fn_8015BF20, 0);
    }
    return 1;
}
