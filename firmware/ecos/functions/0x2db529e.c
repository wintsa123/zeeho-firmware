// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db2476、FUN_ram_02dbfcd4、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db529e
// 地址：0x2db529e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02db529e(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  *param_2 = 0;
  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*piVar1 != 4) {
    return 0xfffffffb;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db2476(piVar1,1);
  if (iVar2 == 0) {
    uVar3 = 2;
  }
  else if ((piVar1[1] == 2) || (piVar1[1] == 1)) {
    uVar3 = 3;
  }
  else {
    uVar3 = FUN_ram_02dbfcd4(piVar1,param_2,param_3,param_4);
  }
  FUN_ram_02d1adb8(piVar1[0x22]);
  return uVar3;
}
