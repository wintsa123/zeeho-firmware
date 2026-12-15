// 功能：将输入低 2 位写入 0x9c00793c 的位 5–6，保留同字其余位。
// 名称：FUN_00f22ffc
// 地址：0xf22ffc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22ffc(uint param_1)

{
  *(uint *)(DAT_00f23010 + 0x93c) =
       *(uint *)(DAT_00f23010 + 0x93c) & 0xffffff9f | (param_1 & 3) << 5;
  return;
}
