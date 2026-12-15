// 功能：获取 lruvec 上指定 LRU 链表的页数，结合 per-cpu 差值修正。
// 名称：lruvec_lru_size
// 地址：0xc046db24
// 组件：Linux
// 反编译器：Ghidra 12.2

void lruvec_lru_size(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;

  uVar1 = *(uint *)(&DAT_c08423b0 + param_2 * 4);
  if (param_3 + 1 < 2) {
    piVar2 = (int *)(param_3 * 0x2e0 + param_1 + -800);
    do {
      if (*piVar2 != 0) {
        if (uVar1 < (uint)piVar2[param_2 + 0x9f]) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 - piVar2[param_2 + 0x9f];
        }
      }
      piVar2 = piVar2 + 0xb8;
    } while (piVar2 != (int *)(param_1 + -0x40));
  }
  return;
}
