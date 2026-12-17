// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8015DFE8(char *self)
{
    int *p;
    if (*(unsigned int *)(self + 0x1a2c) != 1) {
        return;
    }
    if (*(int *)(self + 0x1a34) == 0) {
        return;
    }
    fn_8015E264();
    *(int *)(self + 0x1a2c) = 2;
    if (*(int *)(self + 0x1a40) != 0) {
        fn_802E57C0(self + 0x16f4, *(int *)(self + 0x1a40), self + 0x108c);
    }
    *(int *)(self + 0x1a3c) = 2;
    if (*(int *)(self + 0x1a50) != 0) {
        fn_8015E3E8(self, self + 0x1a4c);
        if (*(int *)(self + 0x1a88) != 0) {
            fn_8015E3E8(self, self + 0x1a84);
            if (*(int *)(self + 0x1ac0) != 0) {
                fn_8015E3E8(self, self + 0x1abc);
            }
        }
    }
    *(int *)(self + 0x1a4c) = 2;
    *(int *)(self + 0x1a84) = 2;
    *(int *)(self + 0x1abc) = 2;
    p = *(int **)(self + 0x1af8);
    if (p != 0) {
        *(int *)(self + 0x1b04) = *p;
        *(int *)(self + 0x1b08) = (int)p + 0x10;
    }
    *(int *)(self + 0x1af4) = 2;
    fn_8015E674(self, self + 0x1b0c);
    *(int *)(self + 0x1b0c) = 2;
    fn_8015E674(self, self + 0x2720);
    *(int *)(self + 0x2720) = 2;
    fn_8015E674(self, self + 0x3334);
    *(int *)(self + 0x3334) = 2;
    fn_8015E858(self);
    *(int *)(self + 0x3f48) = 2;
    fn_8015ECB4(self);
    *(int *)(self + 0x485c) = 2;
    fn_8015EEA0(self);
    *(int *)(self + 0x6870) = 2;
    *(int *)(self + 0x6e44) = *(int *)(self + 0x6e44) - 1;
}
