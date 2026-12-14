// 功能：把前 2 个参数依次写入0x9c0078a0 的位 0–11、0x9c0078a4 的位 0–11，保留各字其余位。
// 名称：FUN_00f228d4
// 地址：0xf228d4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f228d4(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = DAT_00f228f4;
  *(uint *)(DAT_00f228f4 + 0x8a0) = *(uint *)(DAT_00f228f4 + 0x8a0) & 0xfffff000 | param_1 & 0xfff;
  *(uint *)(iVar1 + 0x8a4) = *(uint *)(iVar1 + 0x8a4) & 0xfffff000 | param_2 & 0xfff;
  return;
}
