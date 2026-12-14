// 功能：把前 2 个参数依次写入0x9c007910 的位 0–11、0x9c007914 的位 0–11，保留各字其余位。
// 名称：FUN_00f22ddc
// 地址：0xf22ddc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22ddc(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = DAT_00f22dfc;
  *(uint *)(DAT_00f22dfc + 0x910) = *(uint *)(DAT_00f22dfc + 0x910) & 0xfffff000 | param_1 & 0xfff;
  *(uint *)(iVar1 + 0x914) = *(uint *)(iVar1 + 0x914) & 0xfffff000 | param_2 & 0xfff;
  return;
}
