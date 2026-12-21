// g3d_anmvis_8031EC5C.cpp: native C++ (IsDerivedFrom for an AnmObjVis class).

extern "C" unsigned char TYPE_NAME__Q34nw4r3g3d12ScnMdlSimple[];
extern "C" unsigned char TYPE_NAME__Q34nw4r3g3d7ScnLeaf[];
extern "C" unsigned char TYPE_NAME__Q34nw4r3g3d6ScnObj[];
extern "C" unsigned char TYPE_NAME__Q34nw4r3g3d6G3dObj[];

extern "C" int fn_8031EC5C(void *self, void **p)
{
    void **new_var;
    void **new_var2;
    new_var = &(*new_var2);
    new_var2 = p;
    if ((*new_var) == TYPE_NAME__Q34nw4r3g3d12ScnMdlSimple)
    {
        return 1;
    }
    if ((*p) == TYPE_NAME__Q34nw4r3g3d7ScnLeaf)
    {
        return 1;
    }
    if ((*new_var2) == TYPE_NAME__Q34nw4r3g3d6ScnObj)
    {
        return 1;
    }
    return (*p) == TYPE_NAME__Q34nw4r3g3d6G3dObj;
}
