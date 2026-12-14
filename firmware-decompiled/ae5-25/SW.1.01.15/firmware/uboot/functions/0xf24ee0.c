// 功能：将输入低 3 位写入 0x9c008028 的位 3–5，保留同字其余位。
// 名称：FUN_00f24ee0
// 地址：0xf24ee0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24ee0(uint param_1)

{
  *(uint *)(DAT_00f24ef8 + 0x1028) =
       *(uint *)(DAT_00f24ef8 + 0x1028) & 0xffffffc7 | (param_1 & 7) << 3;
  return;
}
