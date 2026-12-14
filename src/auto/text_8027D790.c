// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk8027D790 {
    unsigned char pad_00[0x14];
    int unk_14;
    unsigned char pad_18[0x70 - 0x18];
    void *unk_70;
    unsigned int unk_74;
} Unk8027D790;

extern char lbl_8047A544[];
extern char lbl_804A8FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void Seek__Q34nw4r2ut13DvdFileStreamFlUl(void *obj, int pos, int flag);
extern void fn_80454834(void *a, void *b, int c);
extern void fn_803C7660(int a, int b, int c);
