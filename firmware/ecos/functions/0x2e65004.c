// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6458e、FUN_ram_02e6c0cc、FUN_ram_02e6869e，操作全局量 LAB_ram_02e650b0、LAB_ram_02e6508c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e65004
// 地址：0x2e65004
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e65004(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_gp;

  iVar2 = FUN_ram_02e6458e();
  if ((iVar2 == 0) && (param_3 == 0)) {
    iVar2 = unaff_gp + -0x2541c;
    uVar3 = 0x11;
  }
  else if (param_2 < 0xd) {
    for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (*(char *)(param_1 + uVar4 + -1) == '.') {
        if ((((int)uVar4 < 10) && ((int)(param_2 - uVar4) < 4)) && (uVar4 != 1)) {
          iVar2 = uVar4 - 1;
          do {
            if (*(char *)(param_1 + iVar2 + -1) == '.') {
              return 1;
            }
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          goto LAB_ram_02e650b0;
        }
        iVar2 = unaff_gp + -0x253b0;
        uVar3 = 0x25;
        goto LAB_ram_02e6508c;
      }
    }
    if (param_2 < 9) {
LAB_ram_02e650b0:
      while( true ) {
        if (param_2 == 0) {
          return 0;
        }
        bVar1 = *(byte *)(param_1 + param_2 + -1);
        if (((bVar1 < 0x21) || (iVar2 = FUN_ram_02e6c0cc(unaff_gp + -0x1e82c,bVar1), iVar2 != 0)) &&
           (FUN_ram_02e6869e(unaff_gp + -0x25354,unaff_gp + -0x253ec,0x3a,bVar1), param_3 == 0))
        break;
        param_2 = param_2 - 1;
      }
      return 1;
    }
    iVar2 = unaff_gp + -0x25378;
    uVar3 = 0x33;
  }
  else {
    iVar2 = unaff_gp + -0x253d8;
    uVar3 = 0x16;
  }
LAB_ram_02e6508c:
  FUN_ram_02e6869e(iVar2,unaff_gp + -0x253ec,uVar3);
  return 1;
}
