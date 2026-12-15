// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f75eb4、LAB_00f47e48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f49c3c
// 地址：0xf49c3c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f49c3c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;

  puVar1 = DAT_00f75eb4;
  puVar2 = DAT_00f75eb4;
  while( true ) {
    if ((int **)puVar2 == &DAT_00f75eb4) {
      param_1[0x31] = 0;
      param_1[0x1a] = &LAB_00f47e48;
      piVar3 = param_1 + 0x27;
      if (*piVar3 == 0) {
        param_1[0x28] = piVar3;
      }
      puVar2 = DAT_00f75eb4 + 1;
      DAT_00f75eb4 = piVar3;
      *puVar2 = piVar3;
      param_1[0x27] = puVar1;
      param_1[0x28] = &DAT_00f75eb4;
      return;
    }
    if (param_1 == puVar2 + -0x27) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return;
}
