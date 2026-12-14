// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma optimize_for_size on

#pragma cplusplus on
extern float lbl_8055AF00;
extern float lbl_8055AF04;
extern int fn_8016FEB0(char *self);
extern int fn_801722A4(char *self);
extern void fn_8004CCE0(float *v, float x, float y, float z);
extern int fn_80186BE4(void);
extern int fn_801870AC(int manager, short id);
extern void fn_80090B8C(void *out, void *a, void *b, void *c);
extern void fn_80181410(char *self, void *v);
#pragma cplusplus on
extern "C" int fn_80175910(char *self, int message)
{
    struct Vec3 { float x, y, z; };
    struct Mtx { float m[3][4]; };
    Vec3 v1, v2, v3;
    Mtx out;
    int id, value;
    class Listener {
    public:
        virtual void reserved0() = 0;
        virtual void reserved1() = 0;
        virtual void reserved2() = 0;
        virtual void reserved3() = 0;
        virtual void reserved4() = 0;
        virtual void reserved5() = 0;
        virtual void reserved6() = 0;
        virtual void reserved7() = 0;
        virtual void reserved8() = 0;
        virtual void reserved9() = 0;
        virtual void reserved10() = 0;
        virtual void reserved11() = 0;
        virtual void reserved12() = 0;
        virtual void reserved13() = 0;
        virtual void reserved14() = 0;
        virtual void reserved15() = 0;
        virtual void reserved16() = 0;
        virtual void reserved17() = 0;
        virtual void reserved18() = 0;
        virtual void update(float *, int) = 0;
    };
    Listener *object;
    float zero;
    if (message != 5)
        return 0;
    id = fn_8016FEB0(self);
    value = fn_801722A4(self + 8);
    zero = lbl_8055AF00;
    fn_8004CCE0((float *)&v1, zero, zero, zero);
    zero = lbl_8055AF00;
    fn_8004CCE0((float *)&v2, zero, zero, zero);
    zero = lbl_8055AF04;
    fn_8004CCE0((float *)&v3, zero, zero, zero);
    object = (Listener *)fn_801870AC(fn_80186BE4(), (short)id);
    if (object)
    {
        object->update((float *)&out, value);
        fn_80090B8C(&out, &v1, &v2, &v3);
    }
    fn_80181410(self + 0x10, &v2);
    return 1;
}
