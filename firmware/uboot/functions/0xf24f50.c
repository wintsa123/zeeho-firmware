// 功能：将输入低 3 位写入 0x9c008028 的位 9–11，保留同字其余位。
// 名称：FUN_00f24f50
// 地址：0xf24f50
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24f50(uint param_1)

{
  *(uint *)(DAT_00f24f68 + 0x1028) =
       *(uint *)(DAT_00f24f68 + 0x1028) & 0xfffff1ff | (param_1 & 7) << 9;
  return;
}
