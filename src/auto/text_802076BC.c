// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_80473A48;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern float lbl_8055C00C;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);

int fn_80122A28(char* self, int a, int type);
void fn_801813B0(char* self, void* out);
int fn_800EBF1C(char* p, void* out, float z);

int fn_80207628(char* self, int a, int b);
int fn_802076BC(char* self)
{
    char buf[0x40];
    char pos[0x10];
    NameTbl t;
    unsigned int b[4];
    int* obj;
    int* res;
    int ok;
    int cond;
    float f;
    float zero;

    obj = (int*)fn_80122A28(self, 0, 6);
    if (obj != 0) {
        obj = (int*)((char*)obj - 0xc);
    }
    if (obj == 0) {
        return 0;
    }
    fn_801813B0(self, pos);
    if (*(int*)(self + 0x18) == 1) {
        f = *(float*)(self + 0x1c);
    } else {
        t = lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, t.n[*(int*)(self + 0x18)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        zero = lbl_8055C00C;
        f = zero;
    }
    res = (int*)fn_800EBF1C((char*)obj + 0xc, pos, f);
    ok = 0;
    if (res != 0) {
        ok = 1;
    }
    cond = 0;
    if (*(int*)(self + 0x20) == 3 && *(int*)(self + 0x24) != 0) {
        cond = 1;
    }
    if (cond == 0) {
        goto done;
    }
    if (**(int**)(self + 0x24) != 0) {
        goto done;
    }
    ((int*)*(int*)(self + 0x24))[1] = ok;
done:
    return 1;
}
