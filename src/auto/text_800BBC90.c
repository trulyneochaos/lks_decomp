// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Camera935E0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(float *);
    virtual void vf5(float *);
    virtual void vf6(float *);
    virtual void vf7(float *);
    virtual void vf8(float *);
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf13x();
    virtual void vf14(char *, int);
    virtual int vf15();
    virtual void vf16c();
    virtual void vf16d();
    virtual void vf16e();
    virtual void vf16f();
    virtual void vf16g();
    virtual void vf16h();
    virtual void vf16i();
    virtual void vf16j();
    virtual void vf16k();
    virtual void vf16l();
    virtual void vf16m();
    virtual void vf16n();
    virtual void vf16o();
    virtual void vf16p();
    virtual void vf16q();
    virtual void vf16r();
    virtual void vf16s();
    virtual void vf16t();
    virtual void vf16u();
    virtual void vf16v();
    virtual void vf16w();
    virtual void vf16x();
    virtual void vf16y();
    virtual void vf16z();
    virtual void vf16a0();
    virtual void vf16a1();
    virtual void vf16a2();
    virtual void vf16a3();
    virtual void vf16a4();
    virtual void vf16a5();
    virtual void vf16a6();
    virtual void vf16a7();
    virtual void vf16a8();
    virtual void vf16a9();
    virtual void vf16aa();
    virtual void vf16ab();
    virtual void vf16ac();
    virtual void vf16ad();
    virtual void vf16ae();
    virtual void vf16af();
    virtual void vf16ag();
    virtual void vf16ah();
    virtual void vf16ai();
    virtual void vf16aj();
    virtual void vf16ak();
    virtual void vf16al();
    virtual void vf16am();
    virtual void vf16an();
    virtual void vf16ao();
    virtual void vf13(float, float);
    virtual void vf16ap();
    virtual void vf16aq();
    virtual void vf16ar();
    virtual void vf16as();
    virtual void vf16at();
    virtual void vf16au();
    virtual void vf16av();
    virtual void vf16aw();
    virtual void vf16ax();
    virtual void vf16ay();
    virtual void vf16az();
    virtual void vf16b0();
    virtual void vf16b1();
    virtual void vf16b2();
    virtual void vf16b3();
    virtual void vf16b4();
    virtual void vf16b5();
    virtual void vf16b6();
    virtual void vf16b7();
    virtual void vf16b8();
    virtual void vf16b9();
    virtual void vf16ba();
    virtual void vf16bb();
    virtual void vf16bc();
    virtual void vf16bd();
    virtual int vf17();
};
#pragma cplusplus reset

extern void *lbl_80557568;
extern char lbl_8046361D[];
extern float lbl_80559488, lbl_805594A8, lbl_805594AC;
extern void *fn_8005631C(void *, int);
extern void fn_80056B08();
extern void *fn_80059AB4(void);
extern void *fn_8005E180(void);
extern void *fn_8005E1B8(void);
extern void fn_80099774(void *, void *, void *);
extern void fn_8009973C(void *, void *, void *);
extern void fn_80059BA8(float *, float *, float *);
extern float PSVECMag(float *);
extern void fn_801ADC54(int);
extern void fn_80157ADC(void *, void *, void *, void *, int);
extern void *fn_801571A4(void);
extern void OSReport(const char *, ...);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" int fn_800BBC90(char *self)
{
  Camera935E0 *camera;
  void *q;
  unsigned char b70;
  unsigned char b78;
  int n74;
  unsigned char t21;
  unsigned char t20;
  int t24;
  unsigned int out;
  int r44[3];
  float v20[3];
  float v2c[8];
  float v14[3];
  float v44[3];
  camera = (Camera935E0 *) fn_8005631C(lbl_80557568, *((int *) (self + 0x2c)));
  if (camera == 0)
  {
    OSReport(lbl_8046361D + 0x10e, *((int *) (self + 0x2c)));
    return 1;
  }
  switch (*((unsigned char *) (self + 0x18)))
  {
    case 0:
      camera->vf14(lbl_8046361D + 0x158, 0x11);
      fn_80056B08(lbl_80557568, *((int *) (self + 0x2c)));
      *((unsigned char *) (self + 0x18)) = (*((unsigned char *) (self + 0x18))) + 1;
      break;

    case 1:
      fn_80059AB4();
      q = fn_8005E180();
      fn_80099774(q, &b78, &b70);
      t21 = (*((unsigned char *) (self + 0x21))) + (*((unsigned char *) (self + 0x29)));
      t20 = (*((unsigned char *) (self + 0x20))) + (*((unsigned char *) (self + 0x28)));
      if (t21 >= 0x3c)
    {
      t21 = t21 - 0x3c;
      t20++;
    }
      if (t20 >= 0x18)
    {
      t20 = t20 - 0x18;
      t24++;
    }
      fn_8009973C(q, &n74, &out);
      if (((unsigned int) n74) > t24)
    {
      *((unsigned char *) (self + 0x18)) = (*((unsigned char *) (self + 0x18))) + 1;
      break;
    }
      if (b70 > t20)
    {
      *((unsigned char *) (self + 0x18)) = (*((unsigned char *) (self + 0x18))) + 1;
      break;
    }
      if (b78 >= t21)
    {
      *((unsigned char *) (self + 0x18)) = (*((unsigned char *) (self + 0x18))) + 1;
    }
      break;

    case 2:
      *((unsigned char *) (self + 0x18)) = 0xc8;
      camera->vf6(v44);
      fn_80059AB4();
      q = fn_8005E1B8();
      ((Camera935E0 *) q)->vf6(v20);
      fn_80059BA8(v14, v20, v44);
      if (PSVECMag(v14) < lbl_805594A8)
    {
      fn_801ADC54(0x14);
    }
      break;

    case 10:
      return 1;

    case 100:
      return 1;

    case 200:
      camera->vf14(lbl_8046361D + 0x15d, 0);
      *((unsigned char *) (self + 0x18)) = 0xc9;
      break;

    case 201:
      if (camera->vf15() != 0)
    {
      camera->vf14(lbl_8046361D + 0x158, 0x11);
      camera->vf6((float *) r44);
      v20[0] = ((float *) r44)[0];
      v20[1] = ((float *) r44)[1];
      v20[2] = ((float *) r44)[2];
      fn_80157ADC(v2c, fn_801571A4(), lbl_8046361D + 0x167, v20, 0);
      camera->vf13(lbl_80559488, lbl_805594AC);
      *((unsigned char *) (self + 0x18)) = 0xca;
    }
      break;

    case 202:
      if (camera->vf17() != 0)
    {
      return 1;
    }
      break;

  }

  return 2;
}
#pragma cplusplus reset
