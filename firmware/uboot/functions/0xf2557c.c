// 功能：读取 0x9c15002c 的位 0–31，以 32 位字写入输出指针。
// 名称：FUN_00f2557c
// 地址：0xf2557c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2557c(undefined4 *param_1)

{
  *param_1 = *(undefined4 *)(DAT_00f2558c + 0x2c);
  return;
}
