// g3d_anmvis_8031EC5C.cpp: native C++ (IsDerivedFrom for an AnmObjVis class).

extern "C" unsigned char lbl_8048C398[];
extern "C" unsigned char lbl_8048C6A0[];
extern "C" unsigned char lbl_8048C690[];
extern "C" unsigned char lbl_8048BC48[];

extern "C" int fn_8031EC5C(void *self, void **p)
{
    void **new_var;
    void **new_var2;
    new_var = &(*new_var2);
    new_var2 = p;
    if ((*new_var) == lbl_8048C398)
    {
        return 1;
    }
    if ((*p) == lbl_8048C6A0)
    {
        return 1;
    }
    if ((*new_var2) == lbl_8048C690)
    {
        return 1;
    }
    return (*p) == lbl_8048BC48;
}
