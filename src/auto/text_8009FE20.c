// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Object8009FE70 {
    virtual void vf0();
    virtual void vf1();
    virtual int invoke();
};
#pragma cplusplus off

void fn_80224F60(void *);
void fn_80224DA4(void *);
void fn_8009FE20(char *p) {
    fn_80224DA4(p + 0x2524);
}

void fn_80224EE0(void *);
void fn_8009FE28(char *p) {
    fn_80224EE0(p + 0x2524);
}

void fn_8009FE30(char *p) {
    fn_80224F60(p + 0x2524);
}

void fn_80224F68(void *);
void fn_8009FE38(char *p) {
    fn_80224F68(p + 0x2524);
}

void fn_802250C0(void *);
void fn_8009FE40(char *p) {
    fn_802250C0(p + 0x2524);
}

void fn_802250C8(void *);
void fn_8009FE48(char *p) {
    fn_802250C8(p + 0x2524);
}

void fn_802250D0(void *);
void fn_8009FE50(char *p) {
    fn_802250D0(p + 0x2524);
}

void fn_8009FE58(int* p) {
    p[1] = 0;
}

void fn_8009FE64(int* p) {
    p[1] = 0;
}

#pragma cplusplus on
extern "C" int fn_8009FE70(void** p) {
    Object8009FE70* object = (Object8009FE70*)p[1];
    if (object != 0) {
        return object->invoke();
    }
    return 0;
}
#pragma cplusplus reset
int fn_8009FE94(void)
{
    return 0x0;
}

void fn_8009FE9C(int* p, int v) {
    p[1] = v;
}
