// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f906、FUN_ram_02d8b06e、FUN_ram_02d8b10e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de67de
// 地址：0x2de67de
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de67de(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02d7f906(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar3 + 0x2c) = 0xffffffff;
    uVar2 = FUN_ram_02d8b06e(param_1,param_2);
    return uVar2;
  }
  if (iVar1 == 1) {
    *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
    uVar2 = FUN_ram_02d8b10e(param_1,param_2);
    return uVar2;
  }
  return 0;
}
