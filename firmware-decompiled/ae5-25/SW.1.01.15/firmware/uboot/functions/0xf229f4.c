// 功能：把前 2 个参数依次写入0x9c0078c0 的位 0–12、0x9c0078c4 的位 0–12，保留各字其余位。
// 名称：FUN_00f229f4
// 地址：0xf229f4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f229f4(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = DAT_00f22a14;
  *(uint *)(DAT_00f22a14 + 0x8c0) = *(uint *)(DAT_00f22a14 + 0x8c0) & 0xffffe000 | param_1 & 0x1fff;
  *(uint *)(iVar1 + 0x8c4) = *(uint *)(iVar1 + 0x8c4) & 0xffffe000 | param_2 & 0x1fff;
  return;
}
