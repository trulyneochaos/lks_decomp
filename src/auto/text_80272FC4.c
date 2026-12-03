// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803B76F8(void *p);
void fn_80273EDC(void *self, int idx);
void fn_803B6434(void *a, void *b);
void fn_803B6498(void *a, void *b);
void fn_803B64FC(void *a, void *b);
void fn_80272FC4(char *self)
{
    if (*(unsigned char *)(self + 0x18) != 0) {
        fn_803B76F8(*(void **)(self + 0x14));
        fn_80273EDC(self, 0);
        fn_80273EDC(self, 1);
        fn_80273EDC(self, 2);
        fn_803B6434(*(void **)(self + 0xd8), *(void **)(self + 0xe4));
        fn_803B6498(*(void **)(self + 0xdc), *(void **)(self + 0xe8));
        fn_803B64FC(*(void **)(self + 0xe0), *(void **)(self + 0xec));
        *(void **)(self + 0xd8) = 0;
        *(void **)(self + 0xe4) = 0;
        *(void **)(self + 0xdc) = 0;
        *(void **)(self + 0xe8) = 0;
        *(void **)(self + 0xe0) = 0;
        *(void **)(self + 0xec) = 0;
        *(void **)(self + 4) = 0;
        *(unsigned char *)(self + 0x18) = 0;
    }
}
