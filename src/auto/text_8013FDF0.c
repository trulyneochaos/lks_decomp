// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj8013FDF0 {
public:
    virtual void a0();
    virtual void a1();
    virtual int get();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void put(float *out);
};

extern "C" unsigned long fn_8005FE94(int);
extern "C" int fn_80181F60(char *, int);
extern "C" int fn_801336B4(char *, int *);
extern "C" int fn_80139F24(char *, short);
extern "C" void fn_8014D184(char *, float *);
extern "C" int fn_80139C20(char *, float *, float);
extern "C" int fn_8013A240(char *);
extern "C" void *fn_8014A978(void);
extern "C" char *fn_8014B214(void *, short);
extern "C" unsigned short fn_80133198(const void *);
extern "C" void fn_800DC0BC(void *);
extern "C" void fn_800DC120(void *, unsigned short, int, int);
extern "C" void fn_800DBE1C(void *);
extern "C" void dtor_8004B6C8(void *, int);
extern float lbl_8055A8B0;

extern "C" int fn_8013FDF0(char *self, int *cursor)
{
    int key;
    short a;
    short b;
    int c;
    float pos[3];
    char buf[0x30];
    int id;

    key = (int)cursor;
    if (fn_80181F60((char *)fn_8005FE94(0) + 0x32030, 0x3fd) != 0) {
        return 0;
    }
    a = fn_801336B4(self, &key);
    b = fn_801336B4(self, &key);
    c = fn_80139F24(self, a);
    fn_8014D184((char *)c, pos);
    if (fn_80139C20((char *)a, pos, lbl_8055A8B0) != 0) {
        if (fn_8013A240((char *)b) != 0) {
            id = fn_80133198(*(void **)(fn_8014B214(fn_8014A978(), a) + 0x34));
            fn_800DC0BC(buf);
            fn_800DC120(buf, id, b, a);
            fn_800DBE1C(buf);
            dtor_8004B6C8(buf, 0);
        }
    }
    return 0;
}
