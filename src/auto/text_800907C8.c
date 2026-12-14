// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059E4C(void);
extern void fn_800904A0(void *list, int id);
void fn_800907C8(void)
{
    int ids[4] = {0x2C9, 0x2C7, 0x2C8, 0x7B};
    void *listA = fn_80059E4C() + 0x164C;
    void *listB = fn_80059E4C() + 0x1614;
    unsigned int i;

    for (i = 0; i < 4; i++) {
        fn_800904A0(listA, ids[i]);
        fn_800904A0(listB, ids[i]);
    }
}
