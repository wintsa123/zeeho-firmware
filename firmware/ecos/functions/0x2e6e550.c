// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x500、0x6510。
// 名称：FUN_ram_02e6e550
// 地址：0x2e6e550
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e550(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = 0;
  do {
    *(undefined4 *)(unaff_gp + 26000 + iVar1) = 0;
    iVar1 = iVar1 + 0x28;
  } while (iVar1 != 0x500);
  iVar1 = 0;
  do {
    *(undefined4 *)(unaff_gp + 0x6510 + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  return;
}
