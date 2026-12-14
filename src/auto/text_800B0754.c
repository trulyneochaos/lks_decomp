// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x77e4];
    void* unk77e4;
} GameMain;

typedef struct {
    char pad0[0x288];
    int unk288;
} SubObj;

extern float PSVECSquareDistance(const void*, const void*);
extern void fn_800EC8F4(void*, float*);

int fn_800B0754(int *out, const float *pos, float radius)
{
  int *outp = out;
  float dist2 = radius * radius;
  SubObj *entry = *((SubObj **) (((char *) out) + 0x77e4));
  int count = 0;
  const void *ppos;
  int i;
  for (i = 0; i < 30; i++, entry = (SubObj *) (((char *) entry) + 0x6c8))
  {
    if (entry->unk288 != 0)
    {
      float v[3];
      fn_800EC8F4(entry, v);
      ppos = pos;
      if (PSVECSquareDistance(v, ppos) < dist2)
      {
        *outp = entry->unk288;
        outp++;
        count++;
      }
    }
  }

  return count;
}
