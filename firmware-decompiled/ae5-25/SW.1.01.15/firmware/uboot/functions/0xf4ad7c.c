// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4a974、FUN_00f19ce4、FUN_00f4a204、FUN_00f083a8，使用字符串 "yaffs: yaffs: no more tnodes "，并访问全局量 LAB_00f4ad9c，根据条件分支处理。
// 名称：FUN_00f4ad7c
// 地址：0xf4ad7c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f4ad7c(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;

  uVar6 = *(uint *)(param_2 + 0x18);
  if ((uVar6 < 9) && (param_3 < 0x10000000)) {
    uVar8 = 0;
    for (uVar4 = param_3 >> 4; uVar4 != 0; uVar4 = uVar4 >> 3) {
      uVar8 = uVar8 + 1;
    }
    iVar9 = 0;
    iVar3 = param_1;
    iVar10 = param_2;
    if ((int)uVar6 < (int)uVar8) {
      for (; uVar6 != uVar8; uVar6 = uVar6 + 1) {
        puVar2 = (undefined4 *)FUN_00f4a974(param_1);
        if (puVar2 == (undefined4 *)0x0) {
          if ((_DAT_00f999e0 & 0x40000000) == 0) goto LAB_00f4ad9c;
          FUN_00f19ce4("yaffs: yaffs: no more tnodes\n");
          iVar1 = 0;
          goto LAB_00f4aeec;
        }
        *puVar2 = *(undefined4 *)(param_2 + 0x1c);
        *(undefined4 **)(param_2 + 0x1c) = puVar2;
        iVar9 = *(int *)(param_2 + 0x18) + 1;
        *(int *)(param_2 + 0x18) = iVar9;
      }
    }
    iVar7 = *(int *)(param_2 + 0x18);
    iVar1 = *(int *)(param_2 + 0x1c);
    if (0 < iVar7) {
      iVar9 = iVar7 * 3;
      do {
        iVar3 = 0;
        if (iVar1 != 0) {
          iVar3 = iVar7;
        }
        if ((iVar1 == 0 || iVar7 == 0) || iVar3 < 0) goto LAB_00f4aeec;
        uVar6 = param_3 >> (iVar9 + 1U & 0xff) & 7;
        if ((iVar7 == 1) && (param_4 != 0)) {
          piVar5 = (int *)(iVar1 + uVar6 * 4);
          if (*(int *)(iVar1 + uVar6 * 4) != 0) {
            FUN_00f4a204(param_1);
          }
          *piVar5 = param_4;
        }
        else if (*(int *)(iVar1 + uVar6 * 4) == 0) {
          iVar3 = FUN_00f4a974(param_1);
          *(int *)(iVar1 + uVar6 * 4) = iVar3;
          if (iVar3 == 0) goto LAB_00f4ad9c;
        }
        iVar1 = *(int *)(iVar1 + uVar6 * 4);
        iVar7 = iVar7 + -1;
        iVar9 = iVar9 + -3;
      } while( true );
    }
    if (param_4 != 0) {
      FUN_00f083a8(iVar1,param_4,(*(uint *)(param_1 + 0xac) & 0xfffffff) << 1,iVar9,iVar3,iVar10);
      FUN_00f4a204(param_1,param_4);
    }
  }
  else {
LAB_00f4ad9c:
    iVar1 = 0;
  }
LAB_00f4aeec:
  return iVar1;
}
