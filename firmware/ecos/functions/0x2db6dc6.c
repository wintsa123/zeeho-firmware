// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02dc983a、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02d10ba6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02db6dc6
// 地址：0x2db6dc6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db6dc6(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;

  piVar2 = (int *)FUN_ram_02db240e();
  if ((piVar2 == (int *)0x0) || (param_2 == (char *)0x0)) {
    return 0xffffffff;
  }
  pcVar1 = param_2;
  for (iVar4 = 0; iVar4 < *param_2; iVar4 = iVar4 + 1) {
    pcVar6 = pcVar1 + 0x20;
    for (iVar5 = 0; iVar5 < *(int *)(pcVar1 + 0x10); iVar5 = iVar5 + 1) {
      if (**(char **)pcVar6 != '\0') {
        uVar3 = FUN_ram_02dc983a(*(char **)pcVar6,1);
        *(undefined4 *)(pcVar6 + -8) = uVar3;
      }
      pcVar6 = pcVar6 + 4;
    }
    pcVar1 = pcVar1 + 0x20;
  }
  FUN_ram_02d1adfc(piVar2[0x22],0xffffffff);
  iVar4 = FUN_ram_02db21dc(piVar2,1);
  if (iVar4 == 0) {
    uVar3 = 0xfffffffb;
  }
  else if ((*piVar2 == 1) || (*piVar2 == 8)) {
    FUN_ram_02d10ba6(piVar2 + 0x173,param_2,0x208);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffffe;
  }
  FUN_ram_02d1adb8(piVar2[0x22]);
  return uVar3;
}
