// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_804786E8;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);

int fn_80122A28(char* self, int a, int type);
int fn_802643BC(void* o, unsigned int tag);

int fn_80266B5C(char* self)
{
    char buf[0x40];
    NameTbl t;
    int type = 3;
    void* hit;
    int obj;
    int ok;

    obj = fn_80122A28(self, 0, type);
    if (obj != 0) {
        obj = obj - 0xc;
    }
    if (obj == 0) {
        return 0;
    }
    if (*(int*)(self + 8) == 0) {
        obj = *(int*)(self + 0xc);
    } else {
        t = lbl_804786E8;
        sprintf(buf, lbl_8049D6D8, t.n[*(int*)(self + 8)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        obj = 0;
    }
    hit = (void*)fn_802643BC((void*)obj, type & 0);
    ok = 0;
    if (*(int*)(self + 0) == type && *(int*)(self + 4) != 0) {
        ok = 1;
    }
    if (ok == 0) {
        goto done;
    }
    if (**(int**)(self + 4) != 0) {
        goto done;
    }
    ((int*)*(int*)(self + 4))[1] = (int)hit;
done:
    return 1;
}
