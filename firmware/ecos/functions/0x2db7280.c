// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02e6869e、FUN_ram_02e1727e，使用字符串 "[PE_FILE_SetSubTOSD_Pos], SubNum = %d "，并访问全局量 LAB_ram_02db72fc，根据条件分支处理。
// 名称：FUN_ram_02db7280
// 地址：0x2db7280
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db7280(undefined4 param_1,undefined4 param_2)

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
  if (iVar2 != 0) {
    if ((*piVar1 != 1) && (uVar3 = 0xfffffffe, *piVar1 != 8)) goto LAB_ram_02db72fc;
    if ((piVar1[0x170] != 0) &&
       ((iVar2 = *(int *)(piVar1[0x170] + 100),
        FUN_ram_02e6869e("[PE_FILE_SetSubTOSD_Pos], SubNum = %d\n",iVar2), iVar2 != 0 &&
        (iVar2 = piVar1[0x170], (**(byte **)(iVar2 + 0x80) >> 2 & 1) != 0)))) {
      uVar3 = 0;
      if (*(uint *)(iVar2 + 0x84) - 1 < 2) {
        uVar3 = 0xfffffffb;
      }
      if ((*(uint *)(iVar2 + 0x84) & 0xfffffffb) == 0) {
        *(char *)(iVar2 + 0xb5) = (char)param_2;
        uVar3 = FUN_ram_02e1727e(param_2);
      }
      goto LAB_ram_02db72fc;
    }
  }
  uVar3 = 0xfffffffb;
LAB_ram_02db72fc:
  FUN_ram_02d1adb8(piVar1[0x22]);
  return uVar3;
}
