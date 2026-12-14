// 功能：将输入低 3 位写入 0x9c008028 的位 12–14，保留同字其余位。
// 名称：FUN_00f24f88
// 地址：0xf24f88
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24f88(uint param_1)

{
  *(uint *)(DAT_00f24fa0 + 0x1028) =
       *(uint *)(DAT_00f24fa0 + 0x1028) & 0xffff8fff | (param_1 & 7) << 0xc;
  return;
}
