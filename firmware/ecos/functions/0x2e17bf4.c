// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adb8，读写参数对象字段。
// 名称：FUN_ram_02e17bf4
// 地址：0x2e17bf4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e17bf4(void)

{
  int unaff_gp;

  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1f7fc));
  *(undefined1 *)(unaff_gp + 0x1f808) = 3;
  return;
}
