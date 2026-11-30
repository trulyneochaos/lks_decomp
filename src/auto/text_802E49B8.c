// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80166CB8(void*, int);
extern int fn_80079CF8(void*, int, int);
extern void fn_80391C08(void*, int);
extern void fn_802B6570(const char*);
extern char lbl_804D8578[];
extern char lbl_80486967[];
typedef struct S802E49B8 { char pad0[0x10]; int f10; char pad1[0x64]; void* f78; char pad2[4]; void* f80; } S802E49B8;
void fn_802E49B8(char* self) {
    fn_80166CB8(*(void**)(self + 0x78), 0x43);
    if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        void* h = *(void**)(self + 0x80);
        *(int*)(self + 0x10) = 1;
        fn_80391C08(h, 0);
        fn_802B6570(lbl_80486967 + 0x15);
    }
}

