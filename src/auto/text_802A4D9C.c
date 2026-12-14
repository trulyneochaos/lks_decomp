// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct ObjA4D9C {
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual void getPosition(void *);
    virtual void unk5();
    virtual void unk6();
    virtual void unk7();
    virtual void unk8();
    virtual void unk9();
    virtual void unk10();
    virtual void unk11();
    virtual void unk12();
    virtual void unk13();
    virtual void unk14();
    virtual void unk15();
    virtual void unk16();
    virtual void unk17();
    virtual void unk18();
    virtual void unk19();
    virtual void unk20();
    virtual void unk21();
    virtual void unk22();
    virtual void unk23();
    virtual void unk24();
    virtual void unk25();
    virtual void unk26();
    virtual void unk27();
    virtual void unk28();
    virtual void unk29();
    virtual void unk30();
    virtual void unk31();
    virtual void unk32();
    virtual void unk33();
    virtual void unk34();
    virtual void unk35();
    virtual void unk36();
    virtual void unk37();
    virtual void unk38();
    virtual void unk39();
    virtual void unk40();
    virtual void unk41();
    virtual void unk42();
    virtual void unk43();
    virtual void unk44();
    virtual void unk45();
    virtual void unk46();
    virtual void unk47();
    virtual void unk48();
    virtual void unk49();
    virtual void unk50();
    virtual int getId();
    char pad[12];
    void *data;
    char pad14[0x3bc - 0x14];
    int *key;
};
extern "C" {
char *fn_8014CF58(void *);
void fn_8004ED0C(void *, int, int);
void fn_8004E590(void *, float);
unsigned char fn_80228CD8(void *);
void fn_8014E798(void *, short);
void *memcpy(void *, const void *, unsigned long);
}

#pragma optimize_for_size on
extern "C" void fn_802A4D9C(char *self, char *obj, char *out)
{
    char *data = *(char **)(out + 0x10);
    char *src;
    volatile unsigned char *vtable;
    int flag;

    src = fn_8014CF58(data);
    fn_8004ED0C(out, *(int *)(obj + 0x18), 1);
    *(short *)(src + 0x12) = *(short *)(obj + 6);
    vtable = *(volatile unsigned char **)out;
    ((void (*)(void *, int))*(void **)(vtable + 0xcc))(out, *(short *)(obj + 4));
    vtable = *(volatile unsigned char **)out;
    ((void (*)(void *, char *))*(void **)(vtable + 0x14))(out, obj + 8);
    {
        float a = *(float *)(obj + 0x14);
        if (3.14159f < a) {
            a = 3.14159f;
        }
        if (a < -3.14159f) {
            a = -3.14159f;
        }
        fn_8004E590(out, a);
    }
    memcpy(src + 0x1b4, obj + 0x190, 2);
    flag = *(unsigned char *)(src + 0xec);
    memcpy(src + 0x44, obj + 0x30, 0x160);
    memcpy(src + 0x2c, obj + 0x2c, 2);
    memcpy(src + 0x24, obj + 0x192, 4);
    if ((short)flag != *(unsigned char *)(obj + 0xd8)) {
        ((void (*)(void *))*(void **)(*(char **)out + 0x118))(out);
    }
    if (fn_80228CD8(obj + 0x1c) != fn_80228CD8(src + 0x1a4)) {
        ((void (*)(void *))*(void **)(*(char **)out + 0x118))(out);
    }
    memcpy(src + 0x1a4, obj + 0x1c, 0x10);
    *(int *)(src + 0x1bc) = *(int *)(obj + 0x198);
    *(float *)(src + 0x1c0) = *(float *)(obj + 0x19c);
    fn_8014E798(data, *(short *)(obj + 0x1a4));
}
