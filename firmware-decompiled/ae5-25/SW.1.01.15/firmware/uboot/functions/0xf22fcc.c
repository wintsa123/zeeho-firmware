// 功能：将输入低 2 位写入 0x9c00793c 的位 7–8，保留同字其余位。
// 名称：FUN_00f22fcc
// 地址：0xf22fcc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22fcc(uint param_1)

{
  *(uint *)(DAT_00f22fe0 + 0x93c) =
       *(uint *)(DAT_00f22fe0 + 0x93c) & 0xfffffe7f | (param_1 & 3) << 7;
  return;
}
