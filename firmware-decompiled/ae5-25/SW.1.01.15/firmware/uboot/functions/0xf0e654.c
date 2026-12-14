// 功能：在 r9 所指全局数据 +0x20 写入以 bootargs 开头的默认环境指针，并将 +0x24 置一。
// 名称：FUN_00f0e654
// 地址：0xf0e654
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

undefined4 FUN_00f0e654(void)

{
  int unaff_r9;

  *(undefined4 *)(unaff_r9 + 0x20) = DAT_00f0e66c;
  *(undefined4 *)(unaff_r9 + 0x24) = 1;
  return 0;
}
