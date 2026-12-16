// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02e6869e、FUN_ram_02dc91fe，使用字符串 "[PE_FILE_SetSupic_OnOff], SubNum = %d, OnOff …"，并访问全局量 LAB_ram_02db6036，根据条件分支处理。
// 名称：FUN_ram_02db6012
// 地址：0x2db6012
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db6012(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db21dc(piVar1,1);
  if (iVar2 == 0) {
LAB_ram_02db6036:
    uVar3 = 0xfffffffb;
    goto LAB_ram_02db609a;
  }
  if ((*piVar1 != 1) && (uVar3 = 0xfffffffe, *piVar1 != 8)) goto LAB_ram_02db609a;
  if ((piVar1[0x170] == 0) ||
     ((iVar2 = *(int *)(piVar1[0x170] + 100),
      FUN_ram_02e6869e("[PE_FILE_SetSupic_OnOff], SubNum = %d, OnOff = %d\n",iVar2,param_2),
      iVar2 == 0 || ((**(byte **)(piVar1[0x170] + 0x80) >> 2 & 1) == 0)))) goto LAB_ram_02db6036;
  iVar2 = *(int *)(piVar1[0x170] + 0x84);
  if (iVar2 - 1U < 2) {
    if (param_2 == 0) {
      FUN_ram_02dc91fe();
    }
    else {
      FUN_ram_02dc91f2();
    }
LAB_ram_02db608c:
    if (iVar2 - 3U < 3) goto LAB_ram_02db6092;
  }
  else {
    if (iVar2 != 0) goto LAB_ram_02db608c;
LAB_ram_02db6092:
    FUN_ram_02e1c964(param_2);
  }
  uVar3 = 0;
LAB_ram_02db609a:
  FUN_ram_02d1adb8(piVar1[0x22]);
  return uVar3;
}
