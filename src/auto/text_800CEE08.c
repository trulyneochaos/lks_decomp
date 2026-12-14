// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct
{
  char pad[0xc];
  int val;
} Obj;

extern void *fn_8019BAA0(void);
extern void *fn_8019C0B4(void *, int);
extern int fn_8019E0D0(void *);
extern int lbl_80555400;
void fn_800CEE08(char *self)
{
  void *manager;
  unsigned int v;

  manager = fn_8019BAA0();
  switch (*(int *) (self + 0x24))
  {
    case 0:
      fn_8019C0B4(manager, 0x31);
      *(int *) (self + 0x288) = *(int *) (self + 0xc);
      *(int *) (self + 0x24) += 1;
      break;

    case 1:
      if (fn_8019E0D0(manager) == 0)
        *(int *) (self + 0x24) += 1;
      break;

    case 2:
      v = *(unsigned int *) (self + 0x40);
      if ((v + 0x10000) != 0xffff)
      {
        *(int *) (self + 0x20) = 4;
        if (lbl_80555400 <= v)
          *(int *) (self + 0x40) = 0;
      }
      else
      {
        *(int *) (self + 0x20) = 3;
      }
      *(int *) (self + 0x24) += 1;
      break;
  }
}
