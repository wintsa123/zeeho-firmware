// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db2476、FUN_ram_02dbfeea、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db6138
// 地址：0x2db6138
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db6138(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  *param_2 = 0;
  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x88),0xffffffff);
  iVar2 = FUN_ram_02db2476(iVar1,1);
  if (iVar2 == 0) {
    uVar3 = 2;
  }
  else if ((*(int *)(iVar1 + 4) == 2) || (*(int *)(iVar1 + 4) == 1)) {
    uVar3 = 3;
  }
  else {
    uVar3 = FUN_ram_02dbfeea(iVar1,param_2);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
  return uVar3;
}
