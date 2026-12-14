// 功能：把前 2 个参数依次写入0x9c0078a8 的位 0–12、0x9c0078ac 的位 0–12，保留各字其余位。
// 名称：FUN_00f2291c
// 地址：0xf2291c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2291c(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = DAT_00f2293c;
  *(uint *)(DAT_00f2293c + 0x8a8) = *(uint *)(DAT_00f2293c + 0x8a8) & 0xffffe000 | param_1 & 0x1fff;
  *(uint *)(iVar1 + 0x8ac) = *(uint *)(iVar1 + 0x8ac) & 0xffffe000 | param_2 & 0x1fff;
  return;
}
