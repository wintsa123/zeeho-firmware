// 功能：清理 FAT 文件系统状态，将 0xf999dc 与 0xf989a4 两处全局字清零。
// 名称：FUN_00f45c74
// 地址：0xf45c74
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f45c74(void)

{
  *DAT_00f45c8c = 0;
  *DAT_00f45c90 = 0;
  return;
}
