// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct P7A708 {
    char pad[0x178];
    void *unk_178;
};

struct Elem7A708 {
    void *p;
    char name[0x10];
};

struct Mgr7A708 {
    char pad[0xe0];
    int unk_e0;
    int unk_e4;
};

struct Obj7A708 {
    char pad[0x178];
    struct Mgr7A708 *unk_178;
    struct Elem7A708 *unk_17c;
    char pad1[0xd8];
    void *unk_180;
    char unk_184[0x100];
};

extern void *fn_8007E62C(void *);
extern void OSReport(const char *, ...);
