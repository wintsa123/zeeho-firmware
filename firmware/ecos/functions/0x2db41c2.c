// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02db2476、FUN_ram_02db9712，操作全局量 LAB_ram_02db421a，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db41c2
// 地址：0x2db41c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db41c2(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_2 == 0) {
    return 0xffffffe8;
  }
  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db21dc(piVar1,4);
  if (iVar2 != 0) {
    iVar2 = FUN_ram_02db2476(piVar1,1);
    if (iVar2 == 0) {
      uVar3 = 0xfffffff9;
      goto LAB_ram_02db421a;
    }
    if ((*piVar1 == 1) || (*piVar1 == 8)) {
      iVar2 = FUN_ram_02db9712(piVar1);
      if (iVar2 == 0) {
        uVar3 = 8;
      }
      else {
        uVar3 = FUN_ram_02dbd014(piVar1,param_2);
      }
      goto LAB_ram_02db421a;
    }
  }
  uVar3 = 0xfffffffb;
LAB_ram_02db421a:
  FUN_ram_02d1adb8(piVar1[0x22]);
  return uVar3;
}
