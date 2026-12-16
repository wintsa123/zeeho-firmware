// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db2476、FUN_ram_02db22da、FUN_ram_02d800ca，操作全局量 LAB_ram_02db51c6、LAB_ram_02db51b8，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db5108
// 地址：0x2db5108
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db5108(void)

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
  uVar3 = 0xfffffff9;
  if ((iVar2 == 0) || ((piVar1[1] != 0x200 && (uVar3 = 1, piVar1[1] != 0x400))))
  goto LAB_ram_02db51c6;
  iVar2 = FUN_ram_02db22da(piVar1,4);
  uVar3 = 0xfffffff8;
  if (iVar2 < 0) goto LAB_ram_02db51c6;
  iVar2 = FUN_ram_02db2476(piVar1,4);
  if ((iVar2 != 0) && (iVar2 = FUN_ram_02d800ca(piVar1[0x11],0xffffffff), iVar2 < 0)) {
    uVar3 = 0xfffffff7;
    goto LAB_ram_02db51c6;
  }
  iVar2 = piVar1[0xf5];
  if (iVar2 == 0x10) {
    iVar2 = FUN_ram_02dbf94c(piVar1,piVar1[4]);
    if (iVar2 != 0) goto LAB_ram_02db51b8;
    piVar1[1] = 0x10;
    uVar3 = 4;
LAB_ram_02db51a2:
    FUN_ram_02dc7a50(uVar3);
  }
  else {
    if (iVar2 == 0x20) {
      iVar2 = FUN_ram_02dbfa8a(piVar1,piVar1[4]);
      if (iVar2 != 0) goto LAB_ram_02db51b8;
      piVar1[1] = 0x20;
      uVar3 = 5;
      goto LAB_ram_02db51a2;
    }
    if ((iVar2 == 8) && (iVar2 = FUN_ram_02dbf866(piVar1,piVar1[4]), iVar2 == 0)) {
      piVar1[1] = 8;
      uVar3 = 3;
      goto LAB_ram_02db51a2;
    }
LAB_ram_02db51b8:
    piVar1[4] = 0;
    piVar1[1] = 4;
  }
  uVar3 = 0;
  piVar1[0xf5] = 0;
LAB_ram_02db51c6:
  FUN_ram_02d1adb8(piVar1[0x22]);
  return uVar3;
}
