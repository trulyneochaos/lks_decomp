#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char TYPE_NAME__Q34nw4r3g3d12AnmObjVisRes[];
extern unsigned char TYPE_NAME__Q34nw4r3g3d9AnmObjVis[];
extern unsigned char lbl_80489660[];
extern unsigned char TYPE_NAME__Q34nw4r3g3d6G3dObj[];

static inline int fn_8030C1B0_IsKind3(void **p)
{
    if (*p == lbl_80489660) {
        return 1;
    }
    return *p == TYPE_NAME__Q34nw4r3g3d6G3dObj;
}

static inline int fn_8030C1B0_IsKind2(void **p)
{
    if (*p == TYPE_NAME__Q34nw4r3g3d9AnmObjVis) {
        return 1;
    }
    return fn_8030C1B0_IsKind3(p);
}

int IsDerivedFrom__Q34nw4r3g3d9AnmObjVisCFQ44nw4r3g3d6G3dObj7TypeObj(void *self, void **p);
// nw4r::g3d::AnmObjVisRes::IsDerivedFrom(nw4r::g3d::G3dObj::TypeObj) const
int IsDerivedFrom__Q34nw4r3g3d12AnmObjVisResCFQ44nw4r3g3d6G3dObj7TypeObj(void *self, void **p)
{
  void **new_var;
  void **new_var2;
  new_var = &(*new_var2);
  new_var2 = p;
  if ((*new_var) == TYPE_NAME__Q34nw4r3g3d12AnmObjVisRes)
  {
    return 1;
  }
  if ((*p) == TYPE_NAME__Q34nw4r3g3d9AnmObjVis)
  {
    return 1;
  }
  if ((*new_var2) == lbl_80489660)
  {
    return 1;
  }
  return (*p) == TYPE_NAME__Q34nw4r3g3d6G3dObj;
}

// nw4r::g3d::AnmObjVis::IsDerivedFrom(nw4r::g3d::G3dObj::TypeObj) const
int IsDerivedFrom__Q34nw4r3g3d9AnmObjVisCFQ44nw4r3g3d6G3dObj7TypeObj(void *self, void **p)
{
  void **new_var;
  void **new_var2;
  new_var = &(*new_var2);
  new_var2 = p;
  if ((*new_var) == TYPE_NAME__Q34nw4r3g3d9AnmObjVis)
  {
    return 1;
  }
  if ((*new_var2) == lbl_80489660)
  {
    return 1;
  }
  return (*p) == TYPE_NAME__Q34nw4r3g3d6G3dObj;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *__dt__Q34nw4r3g3d6G3dObjFv(void *p, int flags);
// nw4r::g3d::AnmObjVisRes::~AnmObjVisRes()
void *__dt__Q34nw4r3g3d12AnmObjVisResFv(void *p) {
    if (p != 0) {
        if (p != 0) {
            if (p != 0) {
                __dt__Q34nw4r3g3d6G3dObjFv(p, 0);
            }
        }
    }
    return p;
}
#pragma pop
