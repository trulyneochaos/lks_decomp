// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8006464C(void *p, void *q);
extern void *fn_8020A620(void);
extern void *fn_8020C058(void *a, void *b);
extern void fn_80106D0C(void *self, void *a, void *b, void *c);
extern void OSReport(const char *fmt, ...);
extern char lbl_80465B40[];
#pragma global_optimizer off
void fn_8010653C(unsigned char *self, int a, int b, int c, int d)
{
  int new_var;
  *((int *) (self + 8)) = 0;
  *((int *) (self + 4)) = 0;
  *((int *) (self + 0x18)) = 0;
  *((int *) (self + 0xc)) = 0;
  *((int *) (self + 0x10)) = 0;
  new_var = 3;
  *((int *) (self + 0x14)) = 0;
  *((int *) (self + 0x1c)) = 0;
  *((int *) (self + 0x28)) = 0;
  *((int *) (self + 0x2c)) = 0;
  *((int *) (self + 0x30)) = 0;
  *((int *) (self + 0x34)) = 0;
  *((int *) (self + 0x24)) = 0;
  *((unsigned char *) (self + 0x44)) = 0;
  *((unsigned char *) (self + 0x45)) = 0;
  *self = new_var;
  *((int *) (self + 0x20)) = a;
  fn_8006464C(self + 0xc, (void *) b);
  *((int *) (self + 0x18)) = c;
  *((int *) (self + 0x1c)) = d;
  *((void **) (self + 0x24)) = fn_8020C058(fn_8020A620(), (void *) c);
  fn_80106D0C(self, *((void **) (self + 0xc)), *((void **) (self + 0x14)), (void *) d);
  if ((*((int *) (self + 0x24))) == 0)
  {
    OSReport(lbl_80465B40 + 0x3f, (void *) c);
  }
}
#pragma global_optimizer reset
