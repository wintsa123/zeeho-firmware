// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db24c6、FUN_ram_02db2476、FUN_ram_02dbf544，操作全局量 LAB_ram_02db67f4，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db66fe
// 地址：0x2db66fe
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db66fe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
                    undefined1 param_9,undefined4 param_10,undefined4 param_11)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = (int *)FUN_ram_02db240e();
  if (piVar2 == (int *)0x0) {
    return -1;
  }
  if (*piVar2 != 4) {
    return -5;
  }
  FUN_ram_02d1adfc(piVar2[0x22],0xffffffff);
  if ((piVar2[1] == 2) || (piVar2[1] == 1)) {
    FUN_ram_02db24c6(piVar2,1);
  }
  iVar3 = FUN_ram_02db2476(piVar2,1);
  if (iVar3 == 0) {
    iVar3 = FUN_ram_02dbf544(piVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_9,param_11
                            );
    bVar1 = false;
    if (iVar3 < 0) {
      if (iVar3 != -0x44) goto LAB_ram_02db67f4;
      bVar1 = true;
    }
    iVar4 = FUN_ram_02db2476(piVar2,0x200);
    if ((iVar4 == 0) && (iVar3 = FUN_ram_02dc0d04(piVar2,param_8,param_9,param_10), iVar3 < 0)) {
      FUN_ram_02dbf7a2(1,piVar2);
    }
    else {
      FUN_ram_02db6490(param_1,0);
      FUN_ram_02db24a0(piVar2,1);
      iVar4 = FUN_ram_02db2476(piVar2,0x200);
      if (iVar4 != 0) {
        FUN_ram_02db24c6(piVar2,0x200);
      }
      iVar4 = FUN_ram_02db2476(piVar2,0x200000);
      if (iVar4 != 0) {
        FUN_ram_02db24c6(piVar2,0x200000);
      }
    }
    if (bVar1) {
      iVar3 = -0x44;
    }
  }
  else {
    iVar3 = -0xf;
  }
LAB_ram_02db67f4:
  FUN_ram_02d1adb8(piVar2[0x22]);
  return iVar3;
}
