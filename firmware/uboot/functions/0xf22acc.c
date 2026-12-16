// 功能：第一参数写入 0x9c0078fc 低 13 位，第二参数加一后写入 0x9c0078d8 低 13 位。
// 名称：FUN_00f22acc
// 地址：0xf22acc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22acc(uint param_1,int param_2)

{
  int iVar1;

  iVar1 = DAT_00f22af0;
  *(uint *)(DAT_00f22af0 + 0x8fc) = *(uint *)(DAT_00f22af0 + 0x8fc) & 0xffffe000 | param_1 & 0x1fff;
  *(uint *)(iVar1 + 0x8d8) = *(uint *)(iVar1 + 0x8d8) & 0xffffe000 | param_2 + 1U & 0x1fff;
  return;
}
