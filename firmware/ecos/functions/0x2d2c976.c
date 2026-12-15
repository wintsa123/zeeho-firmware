// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2964、0x2948、0x2960。
// 名称：FUN_ram_02d2c976
// 地址：0x2d2c976
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2c976(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_gp;

  uVar1 = *(uint *)(unaff_gp + -0x2964);
  if (6 < uVar1) {
    return;
  }
  for (uVar2 = 0; uVar2 != uVar1; uVar2 = uVar2 + 1) {
    *(int *)(unaff_gp + -0x2948 + uVar2 * 4) = param_1;
    *(undefined4 *)(unaff_gp + -0x2960 + uVar2 * 4) = 0;
    param_1 = param_1 + param_2;
  }
  return;
}
