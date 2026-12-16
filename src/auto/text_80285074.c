// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_80286768(void *);
extern void fn_80286884(void *);
extern int fn_80286958(char *, int);
extern char lbl_8047C130[];
#pragma cplusplus on
struct SoundLock {
    SoundLock() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    ~SoundLock() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
};
struct SoundList {
    virtual void reserved0();
    virtual void reserved1();
    virtual void reserved2();
      virtual void reserved3();
  virtual void reserved4();
  virtual void Remove(void *);
};
#pragma use_lmw_stmw on

extern "C" int fn_80285074(char *self, int arg)
{
  int i;
  char *cur;
  char *e;
  int any;

  SoundLock lock;
  any = 0;
  cur = self;
  for (i = 0; i < 16; i++, cur += 4) {
    e = (i > 15) ? 0 : *(char **)(cur + 0x11c);
    if (e == 0) {
      goto next;
    }
    fn_80286884(e);
    if (fn_80286958(e, arg) < 0) {
      SoundLock lock2;
      {
        int ok = 0;
        if (i >= 0 && i < 16) {
          ok = 1;
        }
        if (ok == 0) {
          Panic__Q24nw4r2dbFPCciPCce(lbl_8047C130, 0x272, lbl_8047C130 + 0x12, i, 0, 16);
        }
      }
      e = (i > 15) ? 0 : *(char **)(cur + 0x11c);
      if (e == 0) {
        goto next;
      }
      char *o = *(char **)(self + 0x110);
      char *v = *(char **)(cur + 0x11c);
      fn_80286768(e);
      ((SoundList *) o)->Remove(v);
      *(char **)(cur + 0x11c) = 0;
    }
  next:
    if (*(unsigned char *)(e + 5) != 0) {
      any = 1;
    }
  }
  if (any == 0) {
    return 0;
  }
  return 1;
}
