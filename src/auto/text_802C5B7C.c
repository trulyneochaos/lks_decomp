// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055DA28;
void fn_80156FA4(void *);
typedef struct VT802C { char pad[0x38]; void (*f)(void *, float); } VT802C;
typedef struct Obj802C { VT802C *vt; } Obj802C;
void fn_802C5B7C(int *p)
{
    (*(void (**)(int*, float))(*p + 0x38))(p, lbl_8055DA28);
    fn_80156FA4(p);
}
