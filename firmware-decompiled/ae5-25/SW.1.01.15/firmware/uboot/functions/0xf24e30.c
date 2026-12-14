// 功能：将输入低 1 位写入 0x9c008024 的位 1，保留同字其余位。
// 名称：FUN_00f24e30
// 地址：0xf24e30
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24e30(uint param_1)

{
  *(uint *)(DAT_00f24e48 + 0x1024) =
       *(uint *)(DAT_00f24e48 + 0x1024) & 0xfffffffd | (param_1 & 1) << 1;
  return;
}
