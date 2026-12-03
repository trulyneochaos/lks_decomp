// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8031E32C(int *self, int idx)
{
    int value = 0;
    int base;
    switch (idx) {
    case 0:
        value = self[0x4a];
        base = self[0];
        (*(void (**)(int *, int))(base + 0x38))(self, value);
        break;
    case 1:
        value = self[0x4b];
        base = self[0];
        (*(void (**)(int *, int))(base + 0x38))(self, value);
        break;
    case 2:
        value = self[0x4c];
        base = self[0];
        (*(void (**)(int *, int))(base + 0x38))(self, value);
        break;
    case 3:
        value = self[0x4d];
        base = self[0];
        (*(void (**)(int *, int))(base + 0x38))(self, value);
        break;
    case 4:
        value = self[0x4e];
        base = self[0];
        (*(void (**)(int *, int))(base + 0x38))(self, value);
        break;
    default:
        break;
    }
    return value;
}
typedef struct VTable VTable;

typedef struct Obj {
    VTable *vtable;
    char pad[0x124];
    int field128;
    int field12c;
    int field130;
    int field134;
    int field138;
} Obj;

struct VTable {
    char pad[0x38];
    void (*fn38)(Obj *, int);
};
#pragma global_optimizer reset
#pragma global_optimizer reset
