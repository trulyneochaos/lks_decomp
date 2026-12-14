// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802D8F04(void *);
void fn_800728C0(void *);
void fn_8018B8DC(void *);
void fn_80341FCC(void *, int);
void fn_80342018(void *);
void fn_8023CD90(void *);
void fn_801108CC(char *self) {
    unsigned i, offset;
    fn_802D8F04(self + 4);
    fn_800728C0(self + 0x51c);
    *(int *)(self + 0x540) = 0;
    fn_8018B8DC(self + 0x544);
    *(int *)(self + 0x56c) = 0;
    for (i = 0, offset = 0; i < (signed char)*(int *)(self + 0x56c); offset += 0x20, i++) {
        (*(char **)(self + 0x568))[offset] = 0;
        fn_80341FCC(*(char **)(self + 0x568) + offset, 0);
        fn_80342018(*(char **)(self + 0x568) + offset);
    }
    fn_8023CD90(self + 0x74c);
}
