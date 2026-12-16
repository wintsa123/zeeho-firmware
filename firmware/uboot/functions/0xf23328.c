// 功能：将输入低 1 位写入 0x9c007968 的位 4，保留同字其余位。
// 名称：FUN_00f23328
// 地址：0xf23328
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23328(uint param_1)

{
  *(uint *)(DAT_00f2333c + 0x968) =
       *(uint *)(DAT_00f2333c + 0x968) & 0xffffffef | (param_1 & 1) << 4;
  return;
}
