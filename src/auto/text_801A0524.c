// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Vt801A0524 {
    void (*fn00)(void *);
    void (*fn04)(void *);
    void (*fn08)(void *);
    void (*fn0c)(void *, float, float);
    void (*fn10)(void *);
    void (*fn14)(void *);
};

struct Obj801A0524 {
    char pad[0x9c];
    struct Vt801A0524 *vt;
};

struct CharMsg {
    float x;
    float y;
    float z;
};

void fn_8019F194(void *, int, int);
void fn_80068FB0(void *, void *);
void fn_80069040(void *, void *);
void *__dt__Q34nw4r2ut5ColorFv(void *, int);
void fn_8004AF14(void *, int, int);
void fn_80165C98(void *, void *, const char *);
void fn_8004BDB4(void *, void *);
int fn_80191284(void *);
void fn_80068E30(void *, void *);
void fn_8009CF94(void *, int);
extern char lbl_8047027B[];
void fn_8004AF20(struct CharMsg *);
void fn_801A0524(char *self, char *arg, struct Obj801A0524 *obj, int a4)
{
    char s1[4];
    char s2[4];
    struct CharMsg msg;
    char buf[12];

    fn_8019F194(s1, 2, 0xff);
    fn_80068FB0(obj, s1);
    __dt__Q34nw4r2ut5ColorFv(s1, -1);
    fn_8019F194(s2, 1, 0xff);
    fn_80069040(obj, s2);
    __dt__Q34nw4r2ut5ColorFv(s2, -1);

    fn_8004AF20(&msg);

    if (*(int *)(self + 0x7c) == 0) {
        if ((unsigned long)a4 > 0x80) {
            return;
        }
        if (*(unsigned int *)(self + 0x108) < 1) {
            return;
        }
        fn_80165C98(buf, arg, lbl_8047027B + 0xc1);
        fn_8004BDB4(&msg, buf);
        obj->vt->fn0c(obj, *(float *)((char *)&msg + 0), *(float *)((char *)&msg + 4));
        fn_80191284(self + 0x18);
        fn_80068E30(obj, *(void **)(self + 0x11c + fn_80191284(self + 0x18) * 0x55c));
        obj->vt->fn14(obj);
    } else {
        if (*(unsigned int *)(self + 0x18 + fn_80191284(self + 0x18) * 0x55c + 0x114) < 1) {
            return;
        }
        fn_80165C98(buf, arg, lbl_8047027B + 0xc1);
        fn_8004BDB4(&msg, buf);
        fn_8009CF94(obj, 0);
        obj->vt->fn0c(obj, *(float *)((char *)&msg + 0), *(float *)((char *)&msg + 4));
        fn_80191284(self + 0x80);
        fn_80068E30(obj, *(void **)(self + 0x138 + fn_80191284(self + 0x18) * 0x55c + fn_80191284(self + 0x80) * 0x1c));
        obj->vt->fn14(obj);
    }
}
