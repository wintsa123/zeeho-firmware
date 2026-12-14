// 功能：将输入低 2 位写入 0x9c150090 的位 20–21，保留同字其余位。
// 名称：FUN_00f25ddc
// 地址：0xf25ddc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25ddc(uint param_1)

{
  *(uint *)(DAT_00f25df0 + 0x90) =
       *(uint *)(DAT_00f25df0 + 0x90) & 0xffcfffff | (param_1 & 3) << 0x14;
  return;
}
