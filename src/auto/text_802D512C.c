// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_802EE2D8(void);
extern void fn_802EE31C(void);
extern void fn_802D52B8(void* self);

void fn_802D512C(char* self)
{
    if (*(unsigned char*)((char*)fn_802EE2D8() + 4) == 0) {
        *(int*)(self + 4) = 2;
        *(int*)(self + 0x9c) = 0;
        *(int*)(self + 0x98) = 0;
        fn_802EE2D8();
        fn_802EE31C();
        fn_802D52B8(self);
    } else {
        *(int*)(self + 4) = 1;
    }
}
