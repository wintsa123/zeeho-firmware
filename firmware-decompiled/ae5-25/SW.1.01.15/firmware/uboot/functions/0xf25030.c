// 功能：将输入低 3 位写入 0x9c00802c 的位 6–8，保留同字其余位。
// 名称：FUN_00f25030
// 地址：0xf25030
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25030(uint param_1)

{
  *(uint *)(DAT_00f25048 + 0x102c) =
       *(uint *)(DAT_00f25048 + 0x102c) & 0xfffffe3f | (param_1 & 7) << 6;
  return;
}
