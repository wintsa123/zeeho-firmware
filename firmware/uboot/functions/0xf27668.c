// 功能：把输入低半字按顺序写入配置区 0xf72de4 +0x78、配置区 0xf72de4 +0x7a。
// 名称：FUN_00f27668
// 地址：0xf27668
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f27668(undefined2 param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = DAT_00f27678;
  *(undefined2 *)(DAT_00f27678 + 0x78) = param_1;
  *(undefined2 *)(iVar1 + 0x7a) = param_2;
  return;
}
