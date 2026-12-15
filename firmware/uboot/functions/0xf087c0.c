// 功能：从 baudrate 环境变量按十进制取波特率，默认值 921600，结果存入 r9 所指全局数据偏移 8。
// 名称：FUN_00f087c0
// 地址：0xf087c0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

undefined4 FUN_00f087c0(void)

{
  undefined4 uVar1;
  int unaff_r9;

  uVar1 = FUN_00f1970c(DAT_00f087e4,10,0xe1000);
  *(undefined4 *)(unaff_r9 + 8) = uVar1;
  return 0;
}
