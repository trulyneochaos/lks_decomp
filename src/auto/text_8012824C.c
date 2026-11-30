struct S8012824C {
    char* vt;
    unsigned char pad4[8];
    unsigned char unkC;
    unsigned char padD[3];
    unsigned char unk10[0x34];
    unsigned char unk44[4];
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80126508(void*);
extern char lbl_8049EEB0[];
extern void fn_80127B18(void*);
extern void fn_8007C260(void*, int);
extern void fn_80127B88(void*);
void* fn_8012824C(void* self)
{
    fn_80126508(self);
    *(char**)self = lbl_8049EEB0;
    fn_80127B18((char*)self + 0x10);
    fn_8007C260((char*)self + 0x44, 0);
    ((char*)self)[0xc] = 0x65;
    fn_80127B88((char*)self + 0x10);
    return self;
}
