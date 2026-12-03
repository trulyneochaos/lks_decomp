// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern int fn_801722A4(void *);
extern void fn_8004CCE0(float *, float, float, float);
extern void *fn_80186BE4(void);
extern void **fn_801870AC(void *, int);
extern void fn_80181410(void *, float *);
extern float lbl_8055AF00;
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" int fn_8017586C(char *self, int message)
{
    float vector[3];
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
        virtual void reserved19() = 0;
        virtual void update(float *, int) = 0;
    };
    Listener *object;
    float zero;
    if (message != 5)
        return 0;
    id = fn_8016FEB0(self);
    value = fn_801722A4(self + 8);
    zero = lbl_8055AF00;
    fn_8004CCE0(vector, zero, zero, zero);
    object = (Listener *)fn_801870AC(fn_80186BE4(), (short)id);
    if (object)
        object->update(vector, value);
    fn_80181410(self + 0x10, vector);
    return 1;
}
#pragma optimize_for_size reset
#pragma cplusplus reset
