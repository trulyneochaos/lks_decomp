// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x77e4];
    void* unk77e4;
} GameMain;

typedef struct {
    char pad0[0x288];
    int unk288;
} SubObj;

extern float PSVECSquareDistance(const float*, const float*);
extern void fn_800EC8F4(void*, float*);

int fn_800B0754(GameMain* g, const float* pos, float radius) {
    SubObj* sub;
    float dist2;
    int count;
    int i;

    dist2 = radius * radius;
    sub = (SubObj*)g->unk77e4;
    count = 0;
    for (i = 0; i < 30; i++) {
        if (sub->unk288 != 0) {
            float v[3];
            fn_800EC8F4(sub, v);
            if (PSVECSquareDistance(v, pos) < dist2) {
                ((int*)g)[0] = sub->unk288;
                g = (GameMain*)((char*)g + 4);
                count++;
            }
        }
        sub = (SubObj*)((char*)sub + 0x6c8);
    }
    return count;
}
