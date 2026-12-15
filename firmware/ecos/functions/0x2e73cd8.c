// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x7178、0x717c。
// 名称：FUN_ram_02e73cd8
// 地址：0x2e73cd8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e73cd8(void)

{
  code *pcVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + 0x7178);
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    pcVar1 = *(code **)(unaff_gp + 0x717c + iVar2 * 4);
    (*pcVar1)(pcVar1);
  }
  return;
}
