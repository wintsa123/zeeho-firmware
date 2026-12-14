// 功能：向 r9 所指全局数据偏移 0x30 写入 0x08000000 并返回零。
// 名称：FUN_00f091b0
// 地址：0xf091b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

undefined4 FUN_00f091b0(void)

{
  int unaff_r9;

  *(undefined4 *)(unaff_r9 + 0x30) = 0x8000000;
  return 0;
}
