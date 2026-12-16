// 功能：将输入低 4 位写入 0x9c150094 的位 4–7，保留同字其余位。
// 名称：FUN_00f25e9c
// 地址：0xf25e9c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25e9c(uint param_1)

{
  *(uint *)(DAT_00f25eb0 + 0x94) =
       *(uint *)(DAT_00f25eb0 + 0x94) & 0xffffff0f | (param_1 & 0xf) << 4;
  return;
}
