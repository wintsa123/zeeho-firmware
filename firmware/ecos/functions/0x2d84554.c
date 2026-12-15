// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_ram_02d84554
// 地址：0x2d84554
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d84554(undefined4 *param_1)

{
  int iVar1;

  param_1 = (undefined4 *)*param_1;
  iVar1 = 6;
  do {
    if (param_1 == (undefined4 *)0x0) {
      return;
    }
    iVar1 = iVar1 + -1;
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
    param_1[2] = 0xffffffff;
    param_1[3] = 0xffffffff;
    param_1[7] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1 = (undefined4 *)param_1[8];
  } while (iVar1 != 0);
  return;
}
