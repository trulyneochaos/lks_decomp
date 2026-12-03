// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

struct Vec826E8 {
    float x, y, z;
};

class Transform826E8 {
public:
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C(Vec826E8 value);
};

struct Object826E8 {
    unsigned char pad0[0x2e4];
    Transform826E8 *unk2E4;
    Transform826E8 *unk2E8;
};

void fn_801826E8(char *self, int *value)
{
    int local_1c;
    int local_18;
    int local_14;
    int local_28;
    int local_24;
    int local_20;

    if (*(int **)(self + 0x2e4) != 0) {
        local_1c = value[0];
        local_18 = value[1];
        local_14 = value[2];
        (*(void (**)(int *, int *))(**(int **)(self + 0x2e4) + 0x1c))(*(int **)(self + 0x2e4), &local_1c);
    }
    if (*(int **)(self + 0x2e8) != 0) {
        local_28 = value[0];
        local_24 = value[1];
        local_20 = value[2];
        (*(void (**)(int *, int *))(**(int **)(self + 0x2e8) + 0x1c))(*(int **)(self + 0x2e8), &local_28);
    }
}
