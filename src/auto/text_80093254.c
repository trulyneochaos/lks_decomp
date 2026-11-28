// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Cls_80093254 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18(float *position);
};
#pragma cplusplus reset

extern char lbl_80555280[4];
extern void *lbl_80557568;
extern float lbl_80558D9C, lbl_80558DA0, lbl_80558DA4, lbl_80558DA8, lbl_80558DAC, lbl_80558DB0, lbl_80558DB4, lbl_80558DB8, lbl_80558D8C, lbl_80558DBC, lbl_80558DC0, lbl_80558DC4;
extern void **fn_80056288(void *);
extern void fn_8004CCE0(float *, float, float, float);
extern void fn_80092C1C(void *, float *, float *, float *, float *, float *, void *, void *, void *);
extern float lbl_80558D9C;
extern float lbl_80558DA0;
extern float lbl_80558DA4;
extern float lbl_80558DA8;
extern float lbl_80558DAC;
extern float lbl_80558DB0;
extern float lbl_80558DB4;
extern float lbl_80558DB8;
extern float lbl_80558D8C;
extern float lbl_80558DBC;
extern float lbl_80558DC0;
extern float lbl_80558DC4;
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" void fn_80093254(void *arg0, void *arg1, void *arg2)
{
    float position[3];
    float first[3], second[3], third[3], fourth[3];
    Cls_80093254 *object = (Cls_80093254 *)fn_80056288(lbl_80557568);
    object->v18(position);
    fn_8004CCE0(first, lbl_80558D9C, lbl_80558DA0, lbl_80558DA4);
    fn_8004CCE0(second, lbl_80558DA8, lbl_80558DAC, lbl_80558DB0);
    fn_8004CCE0(third, lbl_80558DB4, lbl_80558DB8, lbl_80558D8C);
    fn_8004CCE0(fourth, lbl_80558DBC, lbl_80558DC0, lbl_80558DC4);
    fn_80092C1C(lbl_80555280, third, fourth, first, second, position, arg0, arg1, arg2);
}
#pragma cplusplus reset
#pragma optimize_for_size reset
