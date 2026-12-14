// 功能：将输入低 3 位写入 0x9c008028 的位 6–8，保留同字其余位。
// 名称：FUN_00f24f18
// 地址：0xf24f18
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24f18(uint param_1)

{
  *(uint *)(DAT_00f24f30 + 0x1028) =
       *(uint *)(DAT_00f24f30 + 0x1028) & 0xfffffe3f | (param_1 & 7) << 6;
  return;
}
