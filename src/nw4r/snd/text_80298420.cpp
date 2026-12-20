// snd_TaskThread.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 4 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80298420.c

extern "C" {
#pragma push
extern char lbl_8047EB58[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void GetInstance__Q44nw4r3snd6detail11TaskManagerFv(void);
extern void fn_802983B8(void);
extern int OSJoinThread(void *, int);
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
      GetInstance__Q44nw4r3snd6detail11TaskManagerFv();
      fn_802983B8();
      if (OSJoinThread(self, 0) == 0)
      {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047EB58, 0x69, lbl_8047EB58 + 0x13);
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
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void GetInstance__Q44nw4r3snd6detail11TaskManagerFv(void);
extern void fn_802983B8(void);
extern int OSJoinThread(void *, int);

void fn_802985FC(unsigned char *self)
{
    if (self[0x31d] != 0) {
        self[0x31c] = 1;
        GetInstance__Q44nw4r3snd6detail11TaskManagerFv();
        fn_802983B8();
        if (OSJoinThread(self, 0) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047EB58, 0x69, lbl_8047EB58 + 0x13);
        self[0x31d] = 0;
    }
}
#pragma pop

// --- auto/text_80298674.c
#pragma push
extern char lbl_8047EB58[];
extern void GetInstance__Q44nw4r3snd6detail11TaskManagerFv(void);
extern void fn_80298344(void);
extern void ExecuteTask__Q44nw4r3snd6detail11TaskManagerFv(void);
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);

int fn_80298674(char *self)
{
    while (*(unsigned char *)(self + 0x31c) == 0) {
        GetInstance__Q44nw4r3snd6detail11TaskManagerFv();
        fn_80298344();
        if (*(unsigned char *)(self + 0x31c) != 0) break;
        GetInstance__Q44nw4r3snd6detail11TaskManagerFv();
        ExecuteTask__Q44nw4r3snd6detail11TaskManagerFv();
        if (**(int **)(self + 0x318) != -0x21524542) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047EB58, 0xa0, lbl_8047EB58 + 0x9c);
        }
    }
    return 0;
}
#pragma pop
} // extern "C"
