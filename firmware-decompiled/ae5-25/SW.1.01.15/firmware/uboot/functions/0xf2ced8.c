// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f2ba80、FUN_00f5825c、FUN_00f5822c，操作全局量 LAB_00f2cf78，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f2ced8
// 地址：0xf2ced8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2ced8(undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;

  if ((_DAT_00f97aac == (char *)0x0) || (*_DAT_00f97aac == '\0')) {
    return;
  }
  uVar5 = (uint)*(ushort *)(_DAT_00f97aac + 2);
  uVar7 = 0;
  do {
    while( true ) {
      while( true ) {
        if ((int)uVar5 <= (int)uVar7) {
          return;
        }
        pcVar6 = _DAT_00f97aac + uVar7;
        if (pcVar6[4] != 'M') {
          return;
        }
        cVar1 = pcVar6[5];
        if (cVar1 != 'E') break;
        uVar7 = uVar5;
      }
      if (cVar1 != 'G') break;
      FUN_00f2ba80(1,pcVar6[6],pcVar6[7],0x47,uVar5,param_2);
LAB_00f2cf78:
      uVar7 = uVar7 + 4;
    }
    if (cVar1 == 'D') {
      FUN_00f5825c(CONCAT11(pcVar6[6],pcVar6[7]));
      goto LAB_00f2cf78;
    }
    if (cVar1 == 'S') {
      iVar8 = 0x2712;
      while ((iVar2 = (**(code **)(_DAT_00f97aa0 + 0xa48))(), iVar2 != 0 &&
             (iVar8 = iVar8 + -1, iVar8 != 0))) {
        FUN_00f5822c(100);
      }
      iVar8 = 0x2712;
      while ((iVar2 = (**(code **)(_DAT_00f97aa0 + 0xa50))(), iVar2 != 0 &&
             (iVar8 = iVar8 + -1, iVar8 != 0))) {
        FUN_00f5822c(100);
      }
      (**(code **)(_DAT_00f97aa0 + 0x980))(pcVar6[6],pcVar6[7],pcVar6[8]);
      uVar7 = uVar7 + 5;
    }
    else {
      if (cVar1 != 'L') {
        return;
      }
      iVar8 = 0x2712;
      uVar9 = (uint)CONCAT11(pcVar6[6],pcVar6[7]);
      while ((iVar2 = (**(code **)(_DAT_00f97aa0 + 0xa48))(), iVar2 != 0 &&
             (iVar8 = iVar8 + -1, iVar8 != 0))) {
        FUN_00f5822c(100);
      }
      (**(code **)(_DAT_00f97aa0 + 0x988))(pcVar6[8],uVar9);
      for (iVar8 = 0; iVar8 < (int)uVar9; iVar8 = iVar8 + 4) {
        if (iVar8 + 3 < (int)uVar9) {
          uVar10 = (uint)(byte)pcVar6[0xc] << 0x18;
        }
        else {
          uVar10 = 0;
        }
        if (iVar8 + 2 < (int)uVar9) {
          uVar3 = (uint)(byte)pcVar6[0xb] << 0x10;
        }
        else {
          uVar3 = 0;
        }
        if (iVar8 + 1 < (int)uVar9) {
          param_2 = (uint)(byte)pcVar6[10] << 8;
        }
        else {
          param_2 = 0;
        }
        param_2 = uVar10 | (byte)pcVar6[9] | uVar3 | param_2;
        iVar2 = 0x2712;
        while ((iVar4 = (**(code **)(_DAT_00f97aa0 + 0xa50))(), iVar4 != 0 &&
               (iVar2 = iVar2 + -1, iVar2 != 0))) {
          FUN_00f5822c(100);
        }
        (**(code **)(_DAT_00f97aa0 + 0x990))(param_2);
        pcVar6 = pcVar6 + 4;
      }
      uVar7 = uVar7 + uVar9 + 5;
    }
  } while( true );
}
