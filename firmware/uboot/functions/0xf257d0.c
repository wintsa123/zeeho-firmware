// 功能：将输入低 1 位写入 0x9c150038 的位 19，保留同字其余位。
// 名称：FUN_00f257d0
// 地址：0xf257d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f257d0(uint param_1)

{
  *(uint *)(DAT_00f257e4 + 0x38) =
       *(uint *)(DAT_00f257e4 + 0x38) & 0xfff7ffff | (param_1 & 1) << 0x13;
  return;
}
