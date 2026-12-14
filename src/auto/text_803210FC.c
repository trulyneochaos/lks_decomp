// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void GXInvalidateVtxCache(void*);
extern "C" int* fn_8030FD74(void*, void*);
extern "C" void fn_80310C74(int*, void*);
class V803210FC {
public:
    virtual void v0(); virtual void v1(int, int, void*);
};

extern "C" void CalcView__Q34nw4r3g3d7ScnRootFv(V803210FC *self)
{
  int v;
  int tmp;
  char buf[0x34];
  GXInvalidateVtxCache(self);
  v = *((int *) fn_8030FD74(&tmp, (((char *) self) + ((*((unsigned char *) (((char *) self) + 0xf4))) * 0x10c)) + 0xf8));
  fn_80310C74(&v, buf);
  self->v1(4, 0, buf);
}
