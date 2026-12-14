// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct ObjA4C48 {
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
float fn_8004E634(ObjA4C48 *);
int fn_8014D7F4(void *);
void *memcpy(void *, const void *, unsigned long);
void fn_8014D84C(void *, void *, void *);
void *fn_800AEE70();
void *fn_800B449C(void *, int);
int fn_8011DC90(void *);
int fn_8011FCA4(void *);
int fn_8014E804(void *);
}

#pragma optimize_for_size on
extern "C" void fn_802A4C48(void *self, char *out, ObjA4C48 *obj)
{
    void *data = obj->data;
    char *src = fn_8014CF58(data);
    *(short *)(out + 2) = *obj->key;
    *(short *)(out + 4) = obj->getId();
    *(short *)(out + 6) = *(short *)(fn_8014CF58(data) + 0x12);
    obj->getPosition(out + 8);
    *(float *)(out + 0x14) = fn_8004E634(obj);
    *(int *)(out + 0x18) = fn_8014D7F4(data);
    memcpy(out + 0x190, src + 0x1b4, 2);
    memcpy(out + 0x30, src + 0x44, 0x160);
    memcpy(out + 0x2c, src + 0x2c, 2);
    memcpy(out + 0x192, src + 0x24, 4);
    memcpy(out + 0x1c, src + 0x1a4, 0x10);
    fn_8014D84C(obj->data, out + 0x198, out + 0x19c);
    void *other = fn_800B449C(fn_800AEE70(), *obj->key);
    if (other) {
        *(short *)(out + 0x1a0) = fn_8011DC90(other);
        *(short *)(out + 0x1a2) = fn_8011FCA4(other);
    }
    *(int *)(out + 0x198) = *(int *)(src + 0x1bc);
    *(float *)(out + 0x19c) = *(float *)(src + 0x1c0);
    *(short *)(out + 0x1a4) = fn_8014E804(data);
}
