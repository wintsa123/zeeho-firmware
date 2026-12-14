// 功能：将输入低 4 位写入 0x9c008014 的位 4–7，保留同字其余位。
// 名称：FUN_00f248c8
// 地址：0xf248c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f248c8(uint param_1)

{
  *(uint *)(DAT_00f248e0 + 0x1014) =
       *(uint *)(DAT_00f248e0 + 0x1014) & 0xffffff0f | (param_1 & 0xf) << 4;
  return;
}
