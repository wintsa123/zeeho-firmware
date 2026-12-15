// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e014、0x1e38b、0x18b00。
// 名称：FUN_ram_02d9c428
// 地址：0x2d9c428
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9c428(int param_1)

{
  int *piVar1;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1e014) = 0;
  *(byte *)(unaff_gp + -0x1e38b) = *(byte *)(unaff_gp + -0x1e38b) & 0xfb;
  piVar1 = (int *)(unaff_gp + 0x18b00 + param_1 * 0x24);
  if (*piVar1 == 0) {
    return;
  }
  (*(code *)piVar1[6])(piVar1[3],(code *)piVar1[6]);
  return;
}
