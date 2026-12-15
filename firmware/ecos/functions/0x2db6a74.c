// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db24c6、FUN_ram_02db2476、FUN_ram_02dc26e6，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db6a74
// 地址：0x2db6a74
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db6a74(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_24;

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return -1;
  }
  if (*piVar1 != 3) {
    return -5;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  if ((piVar1[1] == 2) || (piVar1[1] == 1)) {
    FUN_ram_02db24c6(piVar1,1);
  }
  iVar2 = FUN_ram_02db2476(piVar1,1);
  if (iVar2 == 0) {
    iVar3 = FUN_ram_02dc26e6(piVar1,param_2);
    if (-1 < iVar3) {
      local_24 = iVar2;
      FUN_ram_02db6474(param_1,&local_24);
      if (local_24 == 6) {
        FUN_ram_02db6490(param_1,0);
      }
      FUN_ram_02db24a0(piVar1,1);
    }
  }
  else {
    iVar3 = -0x20;
  }
  FUN_ram_02d1adb8(piVar1[0x22]);
  return iVar3;
}
