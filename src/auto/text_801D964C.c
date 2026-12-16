// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
typedef struct { float x, y, z; } Vec3;
extern const NameTbl lbl_80473058;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern float lbl_8055BDB8;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void fn_80059E4C(void);
extern void* fn_80095E60(void);
extern void fn_80058E08(void*, void*);

int fn_801D964C(char* self)
{
    float v[3];
    float out[3];
    float x, y, z;
    void* h;

    fn_80059E4C();
    h = fn_80095E60();
    if (*(int*)(self + 0) == 1) {
        x = *(float*)(self + 4);
    } else {
        NameTbl t = lbl_80473058;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.n[*(int*)(self + 0)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        x = lbl_8055BDB8;
    }
    if (*(int*)(self + 8) == 1) {
        y = *(float*)(self + 0xc);
    } else {
        NameTbl t = lbl_80473058;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.n[*(int*)(self + 8)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        y = lbl_8055BDB8;
    }
    if (*(int*)(self + 0x10) == 1) {
        z = *(float*)(self + 0x14);
    } else {
        NameTbl t = lbl_80473058;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.n[*(int*)(self + 0x10)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        z = lbl_8055BDB8;
    }
    v[0] = x;
    v[1] = y;
    v[2] = z;
    out[0] = v[0];
    out[1] = v[1];
    out[2] = v[2];
    fn_80058E08(h, out);
    return 1;
}
