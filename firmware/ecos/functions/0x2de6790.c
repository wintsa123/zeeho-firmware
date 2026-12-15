// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f906、FUN_ram_02d8af42、FUN_ram_02d8b0a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de6790
// 地址：0x2de6790
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de6790(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  *(uint *)(*(int *)(param_1 + 0xc) + -0x8c) = *(uint *)(*(int *)(param_1 + 0xc) + -0x8c) | 0x11;
  iVar1 = FUN_ram_02d7f906(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_02d8af42(param_1,param_2,param_3);
    return uVar2;
  }
  if (iVar1 == 1) {
    uVar2 = FUN_ram_02d8b0a8(param_1,param_2,param_3);
    return uVar2;
  }
  return 0;
}
