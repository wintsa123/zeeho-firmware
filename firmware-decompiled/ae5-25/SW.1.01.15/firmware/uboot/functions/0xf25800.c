// 功能：将输入低 1 位写入 0x9c150038 的位 20，保留同字其余位。
// 名称：FUN_00f25800
// 地址：0xf25800
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25800(uint param_1)

{
  *(uint *)(DAT_00f25814 + 0x38) =
       *(uint *)(DAT_00f25814 + 0x38) & 0xffefffff | (param_1 & 1) << 0x14;
  return;
}
