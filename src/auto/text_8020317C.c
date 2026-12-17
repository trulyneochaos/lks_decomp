// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma cplusplus on
extern "C" {
extern void fn_80090740(void *);
extern void fn_8007288C(void *);
extern void fn_800E118C(void *);
extern void fn_80083F70(void *);
extern int fn_8012EDDC(void);
extern void fn_801813B0(void *, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(void *, int, int);
extern void fn_8008FBA8(void *, void *);
extern void dtor_8023C924(void *, short);
extern void __destroy_arr(void *, void (*)(void *, int), int, int);
extern void dtor_8007A154(void *, short);
extern void dtor_800728BC(void *, short);
typedef struct { char *name[4]; } ArgNames;
typedef struct { float x, y, z; } Position;
extern ArgNames lbl_80473A48;
extern char lbl_8049D6C8[], lbl_8049D6D8[], lbl_8049A5F4[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055C00C;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char *fn_80059AB4(void);
extern char *fn_800733DC(int, void *);
extern void dtor_801547FC(void *, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void fn_800C8910(void *, int, short, int, Position *, float, float);
}

// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_8020317C(char *self)
{
    int kind, index, flags, id;
    float x, y;
    __declspec(align(32)) char obj[0x720];
    Position pos, copy;
    char *queue, *heap, *item;

    if (*(int *)(self + 0) == 0) {
        kind = *(int *)(self + 4);
    } else {
        char buf[64];
        ArgNames names = lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, names.name[*(int *)(self + 0)]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        kind = 0;
    }

    if (*(int *)(self + 8) == 0) {
        index = *(int *)(self + 12);
    } else {
        char buf[64];
        ArgNames names = lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, names.name[*(int *)(self + 8)]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        index = 0;
    }

    if (*(int *)(self + 16) == 0) {
        flags = *(int *)(self + 20);
    } else {
        char buf[64];
        ArgNames names = lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, names.name[*(int *)(self + 16)]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        flags = 0;
    }

    if (*(int *)(self + 48) == 0) {
        x = *(float *)(self + 52);
    } else {
        char buf[64];
        ArgNames names = lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, names.name[*(int *)(self + 48)]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        x = lbl_8055C00C;
    }

    if (*(int *)(self + 56) == 0) {
        y = *(float *)(self + 60);
    } else {
        char buf[64];
        ArgNames names = lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, names.name[*(int *)(self + 56)]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        y = lbl_8055C00C;
    }
    fn_80090740(obj);
    *(void **)obj = lbl_8049A5F4;
    fn_8007288C(obj + 0x440);
    fn_800E118C(obj + 0x464);
    fn_80083F70(obj + 0x6e0);
    switch (kind) {
    case 25: id = 0x6b; break;
    case 26: id = 0x6e; break;
    case 27: id = 0x71; break;
    case 28: id = 0x7a; break;
    case 29: id = 0x75; break;
    case 30: id = 0x7d; break;
    case 31: id = 0x79; break;
    case 32: id = 0x7e; break;
    case 33: id = 0x87; break;
    case 34: id = 0x8d; break;
    case 35: id = 0x8c; break;
    case 36: id = 0x87; break;
    case 37: id = 0x7f; break;
    case 38: id = 0x86; break;
    case 39: id = 0x88; break;
    case 40: id = 0x8a; break;
    case 41: id = 0x89; break;
    case 42: id = 0x8b; break;
    default: id = 0x50 + (fn_8012EDDC() & 1); break;
    }
    fn_801813B0(self + 0x18, &pos);
    copy = pos;
    fn_800C8910(obj, id, (short)index, flags, &copy, x, y);
    queue = fn_80059AB4() + 0x164c;
    if (queue[0x34]) {
        heap = queue + 0x10;
        item = fn_800733DC(0x720, heap);
        if (item) {
            try {
            fn_80090740(item);
            *(void **)item = lbl_8049A5F4;
            fn_8007288C(item + 0x440);
            fn_800E118C(item + 0x464);
            fn_80083F70(item + 0x6e0);
            } catch (...) {
                fn_8007347C(item, heap);
                fn_803C7660(0, 0, 0);
            }
        }
        if (item) {
            memcpy(item, obj, 0x720);
            fn_8008FBA8(queue, item);
        }
    }
    dtor_8023C924(obj + 0x670, -1);
    __destroy_arr(obj + 0x620, dtor_801547FC, 0x24, 2);
    dtor_8007A154(obj + 0x464, 0);
    dtor_800728BC(obj + 0x440, -1);
    return 1;
}
