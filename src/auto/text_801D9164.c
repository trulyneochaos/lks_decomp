// Code of main that had no source file yet: decomp.wtf gave it this one.

extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
typedef struct {
    char* name[4];
} Tbl;
extern Tbl lbl_80473058;
typedef struct { float x, y, z; } Vec3;
typedef struct { int type, id; } Entry;
extern float lbl_8055BDB8;
extern void fn_801813B0(int*, Vec3*);
extern void fn_8009FE58(void*);
extern void dtor_800566D4(void*);
extern void __construct_array(void*, void (*)(void*), void (*)(void*), int, int);
extern void __destroy_arr(void*, void (*)(void*), int, int);
extern void* fn_8016D730(void);
extern int fn_8016DFA8(void*, Vec3*, Entry*, int, int*, float);
// split_file divides it into the game's real files (file_status shows its range).
