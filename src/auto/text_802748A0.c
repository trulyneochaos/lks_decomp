// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x10];
    int f10;
    int f14;
} Unk802748A0;

typedef struct { int level; int pad; } IntrLock;
static inline int fn_802748A0_lock(IntrLock *l) { return l->level = OSDisableInterrupts(); }

extern char lbl_80479B70[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern int OSDisableInterrupts(void);
extern char *voice_time(int *o, unsigned int v);
extern void OSRestoreInterrupts(int);
extern void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern void *fn_802734AC(void **p);
static inline void fn_802748A0_unlock(IntrLock *l) { OSRestoreInterrupts(l->level); }
int fn_802748A0(char *self)
{
  IntrLock lock;
  IntrLock *lp = &lock;
  int new_var;
  int level;
  char *p;
  unsigned int voice;
  unsigned int start;
  unsigned int end;
  int v;
  level = OSDisableInterrupts();
  lp->level = level;
  if ((*((int *) (self + 0x10))) == 0)
  {
    OSRestoreInterrupts(lp->level);
    return 0;
  }
  p = *((char **) self);
  if (p != 0)
  {
    start = ((*((unsigned short *) (p + 0xa2))) << 16) + (*((unsigned short *) (p + 0xa4)));
  }
  else
  {
    start = 0;
  }
  voice = (unsigned int) fn_802734AC((void **) GetInstance__Q44nw4r3snd6detail9AxManagerFv());
  v = 0;
  new_var = *((int *) (self + 0x14));
  if (voice != 0)
  {
    voice += 0x80000000;
  }
  switch (new_var)
  {
    case 3:
      v = (voice * 2) + 2;
      break;

    case 2:
      v = voice;
      break;

    case 1:
      v = voice >> 1;
      break;

    default:
      Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x13e, lbl_80479B70 + 0x10);
      break;

  }

  switch (*((int *) (self + 0x14)))
  {
    case 3:
      end = ((unsigned int) v) + 0x200;
      break;

    case 2:
      end = ((unsigned int) v) + 0x100;
      break;

    case 1:
      end = ((unsigned int) v) + 0x80;
      break;

    default:
      Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x67, lbl_80479B70 + 0x10);
      OSRestoreInterrupts(lp->level);
      return 0;

  }

  if ((((unsigned int) v) <= start) && (start < end))
  {
    OSRestoreInterrupts(lp->level);
    return 1;
  }
  OSRestoreInterrupts(lp->level);
  return 0;
}
