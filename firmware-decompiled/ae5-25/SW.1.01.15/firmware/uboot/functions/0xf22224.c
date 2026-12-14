// 功能：将输入低 3 位写入 0x9c007880 的位 9–11，保留同字其余位。
// 名称：FUN_00f22224
// 地址：0xf22224
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22224(uint param_1)

{
  *(uint *)(DAT_00f22238 + 0x880) =
       *(uint *)(DAT_00f22238 + 0x880) & 0xfffff1ff | (param_1 & 7) << 9;
  return;
}
