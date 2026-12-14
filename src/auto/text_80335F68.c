// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

void* fn_8012BD90(void);
void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg, ...);
extern const char lbl_8049B928[], lbl_8049B8F0[];
extern const char lbl_80497F78[], lbl_80497F58[];
extern const char lbl_8049B8E0[], lbl_8049B8BC[];
extern const char lbl_8049B960[], lbl_8049B938[];
extern char lbl_80554F0C[], lbl_80556D34[];

static void* GetResTexPlttInfo(u8* self, u32 idx)
{
    u8* p;
    if (idx >= (u32)fn_8012BD90()) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049B928, 0x2d6, lbl_8049B8F0);
    }
    if (*(u32*)self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80556D34);
    }
    p = *(u8**)self;
    if (*(int*)(p + 0x30) != 0) {
        p = p + *(int*)(p + 0x30);
    } else {
        p = 0;
    }
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049B8E0, 0x2d8, lbl_8049B8BC);
    }
    p = p + idx * 0x34;
    if (((u32)p & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049B960, 0x230, lbl_8049B938);
    }
    return p;
}

typedef unsigned char u8;
typedef unsigned int u32;
void* fn_8012BD90(void);
void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg, ...);
extern const char lbl_8049B928[], lbl_8049B8F0[];
extern const char lbl_80497F78[], lbl_80497F58[];
extern const char lbl_8049B8E0[], lbl_8049B8BC[];
extern const char lbl_8049B960[], lbl_8049B938[];
extern char lbl_80554F0C[], lbl_80556D34[];
void* fn_80335F68(u8* self, int idx)
{
    u8* p;
    if (idx >= (int)fn_8012BD90()) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049B928, 0x2d6, lbl_8049B8F0);
    }
    if (*(int*)self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80556D34);
    }
    p = *(u8**)self;
    if (*(int*)(p + 0x30) != 0) {
        p = p + *(int*)(p + 0x30);
    } else {
        p = 0;
    }
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049B8E0, 0x2d8, lbl_8049B8BC);
    }
    p = p + idx * 0x34;
    if (((u32)p & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049B960, 0x230, lbl_8049B938);
    }
    return p;
}
