// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8039F7B0(char*, char*, int);
extern void fn_803A0298(char*);
extern void fn_803A1910(char*, int);
extern void* fn_8023A008(void*);
extern int fn_803A2504(char*, void* (*)(void*), void*, char*, unsigned int, int, unsigned short);
extern void fn_803A2B6C(char*);
void fn_80239774(char* self) {
    if (*(int*)(self + 4) == 0) {
        fn_8039F7B0(self + 0x32c, self + 0x34c, 0x20);
        fn_803A0298(self + 0x4ad4);
        fn_803A0298(self + 0x4aec);
        fn_803A0298(self + 0x4b28);
        fn_803A0298(self + 0x4b04);
        fn_803A1910(self + 0x4b1c, 0);
        fn_803A2504(self + 0x10, fn_8023A008, self, self + 0x13d0, 0x1000, 0x11, 1);
        fn_803A2B6C(self + 0x10);
        self[0xc] = 0;
        self[0xd] = 0;
    }
}
