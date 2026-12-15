// 功能：初始化 skb 克隆体：复制原 skb 头部状态、复用其共享数据区并递增数据区引用计数，写入 cloned 标记。
// 名称：__skb_clone
// 地址：0xc061b8e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __skb_clone(undefined4 *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  int *piVar5;
  undefined4 uVar6;

  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  __copy_skb_header();
  param_1[0x15] = *(undefined4 *)(param_2 + 0x54);
  param_1[0x16] = *(undefined4 *)(param_2 + 0x58);
  *(undefined2 *)(param_1 + 0x17) = *(undefined2 *)(param_2 + 0x5c);
  if ((int)((uint)*(byte *)(param_2 + 0x62) << 0x1e) < 0) {
    sVar4 = (short)*(undefined4 *)(param_2 + 0xa8) - (short)*(undefined4 *)(param_2 + 0xa4);
  }
  else {
    sVar4 = *(short *)(param_2 + 0x5e);
  }
  *(short *)((int)param_1 + 0x5e) = sVar4;
  *(byte *)((int)param_1 + 0x62) = *(byte *)((int)param_1 + 0x62) & 0xec | 1;
  bVar1 = *(byte *)(param_2 + 0x62);
  bVar2 = *(byte *)((int)param_1 + 0x62);
  param_1[0x13] = 0;
  bVar1 = bVar1 & 0x80;
  *(byte *)((int)param_1 + 0x62) = bVar2 & 0x7f | bVar1;
  param_1[0x27] = *(undefined4 *)(param_2 + 0x9c);
  param_1[0x28] = *(undefined4 *)(param_2 + 0xa0);
  param_1[0x29] = *(undefined4 *)(param_2 + 0xa4);
  *(byte *)((int)param_1 + 0x62) = bVar2 & 0x5f | bVar1 | *(byte *)(param_2 + 0x62) & 0x20;
  param_1[0x2a] = *(undefined4 *)(param_2 + 0xa8);
  uVar6 = *(undefined4 *)(param_2 + 0xac);
  param_1[0x2c] = 1;
  param_1[0x2b] = uVar6;
  piVar5 = (int *)(*(int *)(param_2 + 0xa0) + 0x20);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar3 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar3);
  *piVar5 = *piVar5 + 1;
  *(byte *)(param_2 + 0x62) = *(byte *)(param_2 + 0x62) | 1;
  return param_1;
}
