// 功能：将输入低 4 位写入 0x9c00801c 的位 4–7，保留同字其余位。
// 名称：FUN_00f24a18
// 地址：0xf24a18
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24a18(uint param_1)

{
  *(uint *)(DAT_00f24a30 + 0x101c) =
       *(uint *)(DAT_00f24a30 + 0x101c) & 0xffffff0f | (param_1 & 0xf) << 4;
  return;
}
