// 功能：分别取 0x9c0078fc 和 0x9c0078d8 的低 13 位，第二项减一后按半字输出。
// 名称：FUN_00f22af4
// 地址：0xf22af4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22af4(ushort *param_1,short *param_2)

{
  int iVar1;

  iVar1 = DAT_00f22b18;
  *param_1 = (ushort)*(undefined4 *)(DAT_00f22b18 + 0x8fc) & 0x1fff;
  *param_2 = ((ushort)*(undefined4 *)(iVar1 + 0x8d8) & 0x1fff) - 1;
  return;
}
