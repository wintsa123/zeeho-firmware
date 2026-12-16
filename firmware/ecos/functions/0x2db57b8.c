// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db2476、FUN_ram_02dbfb2a、FUN_ram_02d1adb8，根据条件分支处理。
// 名称：FUN_ram_02db57b8
// 地址：0x2db57b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02db57b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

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
    uVar3 = 0xfffffff9;
  }
  else {
    iVar2 = FUN_ram_02db2476(piVar1,4);
    uVar3 = 0xfffffff7;
    if ((iVar2 != 0) && (uVar3 = 0xfffffff8, piVar1[1] == 4)) {
      uVar3 = FUN_ram_02dbfb2a(piVar1,param_2,param_3,param_4,param_5);
    }
  }
  FUN_ram_02d1adb8(piVar1[0x22]);
  return uVar3;
}
