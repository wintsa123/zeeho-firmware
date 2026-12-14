// 功能：将输入低 4 位写入 0x9c008000 的位 12–15，保留同字其余位。
// 名称：FUN_00f24548
// 地址：0xf24548
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24548(uint param_1)

{
  *(uint *)(DAT_00f24560 + 0x1000) =
       *(uint *)(DAT_00f24560 + 0x1000) & 0xffff0fff | (param_1 & 0xf) << 0xc;
  return;
}
