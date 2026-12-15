// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_804786E8;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern const char* lbl_80555040;
extern float lbl_8055CC20;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern int fn_80122A28(char*, int, int);
extern void* fn_800AEE70(void);
extern void* fn_800B4634(void*, int);
extern void fn_800EC8F4(void*, void*);
extern int fn_800ED160(float*, char*, float);
int fn_8026A218(int w, void* a, void* b);

int fn_8026A21C(char* self)
{
    char out[0x40];
    NameTbl t;
    float vec[4];
    float dist;
    int* obj;
    int* o2;
    int found;
    int i;
    int cond;
    float zero;

    obj = (int*)fn_80122A28(self, 0, 3);
    if (obj != 0) {
        obj = (int*)((char*)obj - 0xc);
    }
    if (obj == 0) {
        return 0;
    }
    ((void (*)(int*, char*))(*(void***)obj)[6])(obj, out);
    if (*(int*)(self + 8) == 1) {
        dist = *(float*)(self + 0xc);
    } else {
        t = lbl_804786E8;
        sprintf(out, lbl_8049D6D8, t.n[*(int*)(self + 8)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        zero = lbl_8055CC20;
        dist = zero;
    }
    found = 0;
    o2 = (int*)(*(int*)((char*)obj + 0x18));
    {
        void* mgr = fn_800AEE70();
        for (i = 0; i < 0x5f; i++) {
            int* o = (int*)fn_800B4634(mgr, i);
            if (o == 0) {
                continue;
            }
            if (*(unsigned int*)((char*)o + 0x208) != (unsigned int)o2) {
                continue;
            }
            fn_800EC8F4(o, &vec[0]);
            if (fn_800ED160(&vec[0], out, dist * dist)) {
                found = 1;
                break;
            }
        }
        vec[0] = *(float*)((char*)mgr + 0x7864);
        vec[1] = *(float*)((char*)mgr + 0x7868);
        vec[2] = *(float*)((char*)mgr + 0x786c);
        if (fn_800ED160(&vec[0], out, dist * dist) != 0) {
            found = 1;
        }
    }
    cond = 0;
    if (*(int*)(self + 0) == 3 && *(int*)(self + 4) != 0) {
        cond = 1;
    }
    if (cond == 0) {
        goto done;
    }
    if (**(int**)(self + 4) != 0) {
        goto done;
    }
    ((int*)*(int*)(self + 4))[1] = found;
    return 1;
done:
    return 0;
}
