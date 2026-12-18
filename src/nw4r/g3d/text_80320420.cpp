// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

namespace nw4r {
namespace g3d {

class G3dObj {
public:
    static char TYPE_NAME[];
};

class ScnObj : public G3dObj {
public:
    static char TYPE_NAME[];
};

} // namespace g3d
} // namespace nw4r

extern "C" unsigned char lbl_8048C6B0[];

extern "C" int fn_80320420(void *self, void **p);
extern "C" int fn_80320420(void *self, void **p)
{
  void **new_var;
  void **new_var2;
  new_var = &(*new_var2);
  new_var2 = p;
  if ((*new_var) == lbl_8048C6B0)
  {
    return 1;
  }
  if ((*new_var2) == nw4r::g3d::ScnObj::TYPE_NAME)
  {
    return 1;
  }
  return (*p) == nw4r::g3d::G3dObj::TYPE_NAME;
}

extern "C" int fn_80320470(void *unused, char *const volatile *obj)
{
    if (*obj == nw4r::g3d::ScnObj::TYPE_NAME) {
        return 1;
    }
    return *obj == nw4r::g3d::G3dObj::TYPE_NAME;
}
