// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2b8、0x2b4、0x2c4，返回处理结果。
// 名称：FUN_ram_02e07adc
// 地址：0x2e07adc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e07adc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_3 + 0x2b8);
  if (*(int *)(param_2 + 0x6c) == *(int *)(param_3 + 0x2b4)) {
    uVar2 = *(undefined4 *)(param_3 + 0x2c4);
  }
  else {
    if (*(int *)(param_2 + 0x6c) != iVar1) {
      return 0;
    }
    iVar1 = *(int *)(param_3 + 700);
    uVar2 = *(undefined4 *)(param_3 + 0x2c8);
  }
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_2 + 0x6c) = iVar1;
  *(undefined4 *)(param_2 + 0x70) = uVar2;
  return 1;
}
