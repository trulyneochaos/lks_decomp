// snd_TaskThread.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 4 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80298420.c
#pragma push
extern char lbl_8047EB58[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern void fn_8029787C(void);
extern void fn_802983B8(void);
extern int fn_803A2A2C(void *, int);
extern void __dl__FPv(void *);
unsigned char *fn_80298420(unsigned char *self, int flag)
{
  int new_var;
  if (self != 0)
  {
    unsigned char f = self[0x31d];
    new_var = 0;
    if ((f != 0) && (f != new_var))
    {
      self[0x31c] = 1;
      fn_8029787C();
      fn_802983B8();
      if (fn_803A2A2C(self, 0) == 0)
      {
        fn_8045BE3C(lbl_8047EB58, 0x69, lbl_8047EB58 + 0x13);
      }
      self[0x31d] = 0;
    }
    if (flag > 0)
    {
      __dl__FPv(self);
    }
    if (!f)
    {
    }
  }
  return self;
}
#pragma pop

// --- auto/text_802984C4.c
#pragma push

#pragma pop

// --- auto/text_802985FC.c
#pragma push
extern char lbl_8047EB58[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern void fn_8029787C(void);
extern void fn_802983B8(void);
extern int fn_803A2A2C(void *, int);

void fn_802985FC(unsigned char *self)
{
    if (self[0x31d] != 0) {
        self[0x31c] = 1;
        fn_8029787C();
        fn_802983B8();
        if (fn_803A2A2C(self, 0) == 0)
            fn_8045BE3C(lbl_8047EB58, 0x69, lbl_8047EB58 + 0x13);
        self[0x31d] = 0;
    }
}
#pragma pop

// --- auto/text_80298674.c
#pragma push
extern char lbl_8047EB58[];
extern void fn_8029787C(void);
extern void fn_80298344(void);
extern void fn_80298014(void);
extern void fn_8045BE3C(char *, int, char *, ...);

int fn_80298674(char *self)
{
    while (*(unsigned char *)(self + 0x31c) == 0) {
        fn_8029787C();
        fn_80298344();
        if (*(unsigned char *)(self + 0x31c) != 0) break;
        fn_8029787C();
        fn_80298014();
        if (**(int **)(self + 0x318) != -0x21524542) {
            fn_8045BE3C(lbl_8047EB58, 0xa0, lbl_8047EB58 + 0x9c);
        }
    }
    return 0;
}
#pragma pop
