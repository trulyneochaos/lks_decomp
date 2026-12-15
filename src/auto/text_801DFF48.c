// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char* name[4];
} Tbl801DFF48;
extern Tbl801DFF48 lbl_80473358;
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern const float lbl_8055BED4;
extern void fn_801813B0(void*, void*);
extern void* fn_80122A28(void*, void*, int);
extern void fn_800EC8F4(void*, void*);
extern void fn_800EC924(void*, void*);
extern void fn_800ED230(void*, void*, float, float, float);

typedef struct {
    int type;
    int* target;
    int a0;
    int a1;
    int a2;
    int modeA;
    float valA;
    int modeB;
    float valB;
} Arg801DFF48;
