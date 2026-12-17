// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;

#pragma cplusplus on
class Camera95E9C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf6(float *);
};
#pragma cplusplus reset

extern char lbl_80555140[];
extern void *lbl_80557568;
extern void *fn_80056288(void *);
extern void fn_8004CCE0(float *, float, float, float);
extern char *fn_8005FE94(void);
extern int fn_80181F60(char *, int);
extern void fn_80058C0C(void *, int);
extern void fn_80058E50(void *, V3 *);
extern void fn_80059070(void *, V3 *);
extern void fn_80058E08(void *, V3 *);
extern void fn_80092F64(void *, V3 *, float *, float *);
extern void fn_80093254(void *, V3 *, float *);
extern void fn_80093320(void *, V3 *, float *);
extern void fn_800933EC(void *, V3 *, float *);
extern void fn_80092BF0(V3 *, V3 *, V3 *, float);
extern void fn_80092EE4(void *, V3 *, V3 *, float);
extern void fn_80058F20(char *, V3 *);
extern void fn_80058F64(char *, V3 *);
extern void fn_8005921C(void *, float);
extern void fn_8005924C(void *, float);
extern void fn_80059268(void *, float);
extern void fn_80058B68(char *, int, float);
extern void fn_801B4544(void);
extern void fn_801B46E4(void);
extern V3 lbl_804D994C;
extern float lbl_80558D38, lbl_80558E14, lbl_80558E20, lbl_80558FB8, lbl_80558DB4, lbl_80558D94;

#pragma cplusplus on
#pragma optimize_for_size on
extern "C" void fn_80095E9C(char *self, int *state, char *actor)
{
    V3 pos, origin, direction, copy, scaled;
    Camera95E9C *object;
    float ang, origin2, dist;

    object = (Camera95E9C *)fn_80056288(lbl_80557568);
    fn_8004CCE0(&pos.x, lbl_80558D38, lbl_80558D38, lbl_80558D38);
    if (object != 0)
        object->vf6(&pos.x);
    if (*state == 4 || (*state == 6 && pos.y > lbl_80558E14))
        return;
    if (fn_80181F60((char *)fn_8005FE94() + 0x32030, 0x805) != 0)
        return;
    if (*state >= 5 && *state <= 7)
        return;
    *(int **)(self + 0x1610) = state;
    switch (*state) {
    case 4:
        fn_80058C0C(actor, 0);
        fn_80092F64(actor, &origin, &ang, &origin2);
        copy = origin;
        fn_80058E50(actor, &copy);
        copy = direction;
        fn_80059070(actor, &copy);
        fn_8005921C(actor, ang);
        fn_80059268(actor, origin2);
        fn_801B4544();
        fn_801B46E4();
        fn_80058B68(actor, 0, lbl_80558E20);
        fn_80058B68(actor, 2, lbl_80558E20);
        fn_80058B68(actor, 3, lbl_80558E20);
        fn_80058B68(actor, 1, lbl_80558E20);
        break;
    case 5:
        fn_80058C0C(actor, 1);
        fn_80058B68(actor, 0, lbl_80558E20);
        fn_80058B68(actor, 2, lbl_80558E20);
        fn_80058B68(actor, 3, lbl_80558E20);
        fn_80058B68(actor, 1, lbl_80558E20);
        fn_80093254(&origin, &direction, &ang);
        if (pos.x < lbl_80558FB8) {
            fn_80058F20((char *)&lbl_804D994C, &scaled);
            fn_80092BF0(&scaled, &lbl_804D994C, &direction, lbl_80558E20);
            copy = origin;
            fn_80058E08(actor, &copy);
            fn_80058F64((char *)&lbl_804D994C, &scaled);
            fn_8005924C(actor, dist);
        } else {
            fn_80092EE4(actor, &origin, &direction, dist);
        }
        fn_801B4544();
        fn_801B46E4();
        break;
    case 6:
        fn_80058C0C(actor, 1);
        fn_80058B68(actor, 0, lbl_80558E20);
        fn_80058B68(actor, 2, lbl_80558E20);
        fn_80058B68(actor, 3, lbl_80558E20);
        fn_80058B68(actor, 1, lbl_80558E20);
        fn_80093320(&origin, &direction, &ang);
        if (pos.z < lbl_80558DB4) {
            fn_80058F20((char *)&lbl_804D994C, &scaled);
            fn_80092BF0(&scaled, &lbl_804D994C, &direction, lbl_80558E20);
            copy = origin;
            fn_80058E08(actor, &copy);
            fn_80058F64((char *)&lbl_804D994C, &scaled);
            fn_8005924C(actor, dist);
        } else {
            fn_80092EE4(actor, &origin, &direction, dist);
        }
        fn_801B4544();
        fn_801B46E4();
        break;
    case 7:
        fn_80058C0C(actor, 1);
        fn_80058B68(actor, 0, lbl_80558E20);
        fn_80058B68(actor, 2, lbl_80558E20);
        fn_80058B68(actor, 3, lbl_80558E20);
        fn_80058B68(actor, 1, lbl_80558E20);
        fn_800933EC(&origin, &direction, &ang);
        if (pos.z > lbl_80558D94) {
            fn_80058F20((char *)&lbl_804D994C, &scaled);
            fn_80092BF0(&scaled, &lbl_804D994C, &direction, lbl_80558E20);
            copy = origin;
            fn_80058E08(actor, &copy);
            fn_80058F64((char *)&lbl_804D994C, &scaled);
            fn_8005924C(actor, dist);
        } else {
            fn_80092EE4(actor, &origin, &direction, dist);
        }
        fn_801B4544();
        fn_801B46E4();
        break;
    }
}
#pragma cplusplus reset
#pragma optimize_for_size reset
