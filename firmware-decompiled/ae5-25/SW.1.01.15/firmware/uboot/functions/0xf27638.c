// 功能：把输入低半字按顺序写入配置区 0xf72de4 +0x6a、配置区 0xf72de4 +0x6c。
// 名称：FUN_00f27638
// 地址：0xf27638
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f27638(undefined2 param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = DAT_00f27648;
  *(undefined2 *)(DAT_00f27648 + 0x6a) = param_1;
  *(undefined2 *)(iVar1 + 0x6c) = param_2;
  return;
}
