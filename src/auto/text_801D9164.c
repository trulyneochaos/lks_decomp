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

int fn_801D9164(int* p, int mode)
{
    Entry entries[10];
    int ids[10];
    char buf[64];
    Vec3 pos, copy;
    Tbl t;
    float radius;

    if (mode != 5)
        return 0;
    fn_801813B0(p, &pos);
    if (p[6] == 1) {
        radius = *(float*)&p[7];
    } else {
        t = lbl_80473058;
        sprintf(buf, lbl_8049D6D8, t.name[p[6]], t.name[1]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        radius = lbl_8055BDB8;
    }
    __construct_array(entries, fn_8009FE58, dtor_800566D4, 8, 10);
    copy = pos;
    if (fn_8016DFA8(fn_8016D730(), &copy, entries, 10, ids, radius)) {
        int valid = p[8] == 3 && p[9] != 0;
        if (valid) {
            int* out = (int*)p[9];
            if (!out[0])
                out[1] = ids[0];
        }
    }
    __destroy_arr(entries, dtor_800566D4, 8, 10);
    return 1;
}
