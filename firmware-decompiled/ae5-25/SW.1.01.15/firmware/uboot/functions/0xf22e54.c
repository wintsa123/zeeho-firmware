// 功能：将输入低 2 位写入 0x9c007918 的位 0–1，保留同字其余位。
// 名称：FUN_00f22e54
// 地址：0xf22e54
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22e54(uint param_1)

{
  *(uint *)(DAT_00f22e68 + 0x918) = *(uint *)(DAT_00f22e68 + 0x918) & 0xfffffffc | param_1 & 3;
  return;
}
