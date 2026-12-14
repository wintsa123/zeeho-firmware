// 功能：把第一个参数的低字节和后两个参数的整字按顺序写入配置区 0xf72de4 +0x54、配置区 0xf72de4 +0x58、配置区 0xf72de4 +0x5c。
// 名称：FUN_00f290cc
// 地址：0xf290cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f290cc(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = DAT_00f290e0;
  *(undefined1 *)(DAT_00f290e0 + 0x54) = param_1;
  *(undefined4 *)(iVar1 + 0x58) = param_2;
  *(undefined4 *)(iVar1 + 0x5c) = param_3;
  return;
}
