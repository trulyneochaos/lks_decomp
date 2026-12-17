// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8045F69C[];
extern int OSReport(const char *, ...);
extern void fn_80077EB8(void *, void *);
extern void exit(int);

typedef struct Unk800743A4 {
    void *base;
    void *end;
    void *cur;
    char *unk0c;
    int unk10;
    void *unk14;
    char *unk18;
    void *unk1c;
    char pad[0x145 - 0x20];
    unsigned char flag145;
    unsigned char flag146;
    char pad2[0x14c - 0x147];
    int max;
    int unk154;
} Unk800743A4;
