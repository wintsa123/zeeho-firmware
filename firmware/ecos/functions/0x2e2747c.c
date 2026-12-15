// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b4fc、FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e2747c
// 地址：0x2e2747c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2747c(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(unaff_gp + 0x7b0) == 0) {
    uVar1 = FUN_ram_02d1b4fc(0x460);
    *(undefined4 *)(unaff_gp + 0x7b0) = uVar1;
  }
  if (*(int *)(unaff_gp + 0x7b0) != 0) {
    FUN_ram_02d10ba6(*(int *)(unaff_gp + 0x7b0),param_1,0x460);
  }
  return;
}
