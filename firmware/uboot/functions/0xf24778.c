// 功能：将输入低 4 位写入 0x9c00800c 的位 12–15，保留同字其余位。
// 名称：FUN_00f24778
// 地址：0xf24778
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24778(uint param_1)

{
  *(uint *)(DAT_00f24790 + 0x100c) =
       *(uint *)(DAT_00f24790 + 0x100c) & 0xffff0fff | (param_1 & 0xf) << 0xc;
  return;
}
