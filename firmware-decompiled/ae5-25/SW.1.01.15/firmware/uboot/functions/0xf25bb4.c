// 功能：读取 0x9c150050 的位 0–31，以 32 位字写入输出指针。
// 名称：FUN_00f25bb4
// 地址：0xf25bb4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25bb4(undefined4 *param_1)

{
  *param_1 = *(undefined4 *)(DAT_00f25bc4 + 0x50);
  return;
}
