// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557828;
extern char lbl_804985B0[], lbl_8049858C[], lbl_804D9398[];
extern void fn_8007347C(void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void fn_800809D8(void *, int, int);
extern void fn_80080820(void *, int);
extern void fn_80072A80(void *);
extern void fn_802A564C(void *);
void fn_8015D2DC(void)
{
  char *self = lbl_80557828;
  char *heap;
  char *owner;
  char *new_var;
  heap = self + 0x1068;
  if (*((void **) (self + 0xc78)))
  {
    fn_8007347C(*((void **) (self + 0xc78)), heap);
    *((void **) (self + 0xc78)) = 0;
  }
  if (*((void **) (self + 0xce4)))
  {
    fn_8007347C(*((void **) (self + 0xce4)), heap);
    *((void **) (self + 0xce4)) = 0;
  }
  owner = *((char **) (self + 0xc74));
  if (owner)
  {
    new_var = self;
    if (!(new_var + 0xc7c))
    {
      Panic__Q24nw4r2dbFPCciPCce(lbl_804985B0, 0x233, lbl_8049858C);
    }
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(owner + 12, self + 0xcd8);
    fn_8007347C(*((void **) (new_var + 0xc74)), heap);
    *((void **) (self + 0xc74)) = 0;
  }
  if (*((int *) (self + 0x132c)))
  {
    fn_800809D8(lbl_804D9398, 17, 0);
    fn_80080820(lbl_804D9398, 17);
    fn_80072A80(self + 0x3e8);
  }
  *((int *) (new_var + 0x132c)) = 0;
  fn_802A564C(new_var + 0x1790);
}
