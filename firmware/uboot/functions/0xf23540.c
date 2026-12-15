// 功能：将输入低 5 位写入 0x9c0079bc 的位 10–14，保留同字其余位。
// 名称：FUN_00f23540
// 地址：0xf23540
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23540(uint param_1)

{
  *(uint *)(DAT_00f23554 + 0x9bc) =
       *(uint *)(DAT_00f23554 + 0x9bc) & 0xffff83ff | (param_1 & 0x1f) << 10;
  return;
}
