// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char* name[4];
} Tbl801D51B0;
extern Tbl801D51B0 lbl_80473058;
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern const float lbl_8055BDB8;
extern void fn_80099334(void);
extern int fn_80099980(float, float);

typedef struct {
    int type;
    int* target;
    int pad[6];
    int modeA;
    float valA;
    int modeB;
    float valB;
} Arg801D51B0;
