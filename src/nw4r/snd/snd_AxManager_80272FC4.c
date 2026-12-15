// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void AXRegisterCallback(void *p);
void fn_80273EDC(void *self, int idx);
void AXRegisterAuxACallback(void *a, void *b);
void AXRegisterAuxBCallback(void *a, void *b);
void AXRegisterAuxCCallback(void *a, void *b);
void Shutdown__Q44nw4r3snd6detail9AxManagerFv(char *self)
{
    if (*(unsigned char *)(self + 0x18) != 0) {
        AXRegisterCallback(*(void **)(self + 0x14));
        fn_80273EDC(self, 0);
        fn_80273EDC(self, 1);
        fn_80273EDC(self, 2);
        AXRegisterAuxACallback(*(void **)(self + 0xd8), *(void **)(self + 0xe4));
        AXRegisterAuxBCallback(*(void **)(self + 0xdc), *(void **)(self + 0xe8));
        AXRegisterAuxCCallback(*(void **)(self + 0xe0), *(void **)(self + 0xec));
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
