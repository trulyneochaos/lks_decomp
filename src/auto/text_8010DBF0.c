// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8010C8F4(int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8010DBF0(int self, int a, int *out, unsigned int n)
{
  int *p;
  int node;
  unsigned int count;
  if (a == 0)
  {
    return 0;
  }
  if ((out == 0) || (n < 1))
  {
    return 0;
  }
  p = out;
  count = 0;
  *((int *) (self + 0x78)) = *((int *) (self + 0x74));
  for (;;)
  {
    node = *((int *) (self + 0x78));
    if (node == 0)
    {
      node = 0;
    }
    else
    {
      *((int *) (self + 0x78)) = *((int *) (node + 8));
    }
    if (node == 0)
    {
      break;
    }
    if (fn_8010C8F4(node, a, 0) == 0)
    {
      continue;
    }
    count++;
    *p = node;
    p++;
    if (!(n > count))
    {
      break;
    }
  }

  *((int *) (self + 0x78)) = 0;
  return count;
}
