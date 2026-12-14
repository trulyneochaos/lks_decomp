// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
extern int fn_8009FE9C();

typedef struct Unk800B35F0 {
    unsigned char pad_00[0x76e4];
    char *unk_76E4;
} Unk800B35F0;

int fn_8009FE9C(int* p, int v);
int fn_800B35F0(void* arg, char* out, u32 mask, float f1, int n) {
    float sp20[2];
    float sp28[2];
    float wt[8];
    int k;
    u32 cnt;
    float d;
    float dx;
    float dy;
    float dz;
    char* self;
    char* p;

    if (n < 1) {
        return 0;
    }
    self = arg;
    d = f1 * f1;
    cnt = 0;
    k = 0;
    for (; k < 0x40; k++, self += 4) {
        int (*vt)(void*);
        p = *(char**)(self + 0x76e4);
        if (p == 0) {
            continue;
        }
        vt = *(int (**)(void*))(*(char**)p + 0x10);
        if (!(mask & (1u << vt(p)))) {
            continue;
        }
        p = *(char**)(self + 0x76e4);
        (*(void (**)(char*, float*))(*(char**)p + 0x18))(p, sp20);
        p = *(char**)(self + 0x76e4);
        (*(void (**)(char*, char*))(*(char**)p + 0x80))(p, out);
        dx = sp28[0] - *(float*)(out + 8);
        dy = sp20[0] - *(float*)(out + 0);
        dz = sp28[1] - *(float*)(out + 12);
        wt[0] = sp20[0];
        wt[1] = sp28[0];
        wt[2] = *(float*)(out + 0);
        wt[3] = *(float*)(out + 8);
        wt[4] = dx;
        wt[5] = dy;
        wt[6] = dz;
        d = d - (dz * dz + dy * dy);
        if (!(d == f1 * f1)) {
            fn_8009FE9C((int*)out, *(int*)(self + 0x76e4));
            cnt++;
            *(float*)out = d;
            out += 8;
            if (n <= (int)cnt) {
                break;
            }
        }
    }
    return cnt;
}
