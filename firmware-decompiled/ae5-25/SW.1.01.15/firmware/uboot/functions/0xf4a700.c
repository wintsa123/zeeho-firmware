// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "yaffs: yaffs: Block struck out "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f4a700
// 地址：0xf4a700
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4a700(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(param_2 + 3);
  if ((bVar1 & 4) != 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xd58) = 1;
  uVar2 = ((bVar1 & 0x3f) >> 3) + 1 & 7;
  bVar1 = bVar1 & 199 | 4 | (byte)(uVar2 << 3);
  *(byte *)(param_2 + 3) = bVar1;
  if (uVar2 < 4) {
    return;
  }
  *(byte *)(param_2 + 3) = bVar1 | 1;
  if ((_DAT_00f999e0 & 0xf0000000) == 0) {
    return;
  }
  FUN_00f19ce4("yaffs: yaffs: Block struck out\n");
  return;
}
