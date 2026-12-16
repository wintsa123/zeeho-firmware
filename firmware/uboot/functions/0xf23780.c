// 功能：将输入低 5 位写入 0x9c0079cc 的位 10–14，保留同字其余位。
// 名称：FUN_00f23780
// 地址：0xf23780
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23780(uint param_1)

{
  *(uint *)(DAT_00f23794 + 0x9cc) =
       *(uint *)(DAT_00f23794 + 0x9cc) & 0xffff83ff | (param_1 & 0x1f) << 10;
  return;
}
