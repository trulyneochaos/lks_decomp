extern "C" {
// snd_debug.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8027CE3C.c
#pragma push
extern char lbl_8047A440[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
int fn_8027CE3C(int x)
{
  unsigned long long new_var;
  switch (x)
  {
    case 0:
      return 1;

    case 1:
      return 2;

    case 2:
      new_var = 3;
      return new_var;

    default:
      Panic__Q24nw4r2dbFPCciPCce(lbl_8047A440, 0x5b, lbl_8047A440 + 0xe);
      return 1;

  }

}
#pragma pop

// --- auto/text_8027CEB0.c
#pragma push
extern char lbl_8047A440[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *fn_8027CEB0(int id)
{
    switch (id) {
    case 0:
        return lbl_8047A440 + 0x2a;
    case 1:
        return lbl_8047A440 + 0x2e;
    case 2:
        return lbl_8047A440 + 0x33;
    }
    Panic__Q24nw4r2dbFPCciPCce(lbl_8047A440, 0x6b, lbl_8047A440 + 0xe);
    return lbl_8047A440 + 0x38;
}
#pragma global_optimizer reset
#pragma push
#pragma global_optimizer on
#pragma pop

}
