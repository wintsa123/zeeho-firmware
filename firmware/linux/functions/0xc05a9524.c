// 功能：拼接设备向量写：按子设备边界复制并调整 iovec，逐段调用 mtd_writev，结束后释放临时 iovec。
// 名称：concat_writev
// 地址：0xc05a9524
// 组件：Linux
// 反编译器：Ghidra 12.2

int concat_writev(int param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,uint param_6,
                 int *param_7)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar2;
  int extraout_r1_01;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  uint uStack_50;
  uint uStack_44;
  int aiStack_2c [2];

  if (param_3 == 0) {
    uStack_44 = 0;
  }
  else {
    uStack_44 = 0;
    iVar5 = param_2;
    do {
      piVar6 = (int *)(iVar5 + 4);
      iVar5 = iVar5 + 8;
      uStack_44 = uStack_44 + *piVar6;
    } while (param_2 + param_3 * 8 != iVar5);
  }
  if (1 < *(uint *)(param_1 + 0x14)) {
    if (param_6 == 0) {
      __aeabi_uidivmod(param_5);
      iVar5 = extraout_r1;
    }
    else {
      __do_div64(param_5,param_6);
      iVar5 = extraout_r1_01;
    }
    if ((iVar5 != 0) ||
       (__aeabi_uidivmod(uStack_44,*(undefined4 *)(param_1 + 0x14)), extraout_r1_00 != 0)) {
      return -0x16;
    }
  }
  iVar5 = kmemdup(param_2,param_3 * 8,0x24000c0);
  if (iVar5 == 0) {
    iVar9 = -0xc;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x238);
    if (0 < iVar9) {
      iVar10 = 0;
      piVar6 = (int *)(iVar5 + param_3 * 8);
      uVar11 = 0;
      do {
        while( true ) {
          iVar1 = *(int *)(*(int *)(param_1 + 0x23c) + iVar10 * 4);
          uVar3 = *(uint *)(iVar1 + 8);
          uVar7 = *(uint *)(iVar1 + 0xc);
          bVar12 = uVar7 <= param_6;
          if (param_6 == uVar7) {
            bVar12 = uVar3 <= param_5;
          }
          if (!bVar12) break;
          bVar12 = param_5 < uVar3;
          param_5 = param_5 - uVar3;
          iVar10 = iVar10 + 1;
          param_6 = (param_6 - uVar7) - (uint)bVar12;
          if (iVar9 <= iVar10) goto LAB_c05a9676;
        }
        uStack_50 = uVar3 - param_5;
        bVar12 = uVar7 - param_6 == (uint)(uVar3 < param_5);
        if (uVar7 - param_6 == (uint)(uVar3 < param_5)) {
          bVar12 = uStack_50 <= uStack_44;
        }
        if (!bVar12) {
          uStack_50 = uStack_44;
        }
        uVar3 = uStack_50;
        if (uVar11 < param_3) {
          piVar2 = (int *)(iVar5 + uVar11 * 8);
          uVar4 = uVar11;
          piVar8 = piVar2;
          do {
            uVar7 = piVar8[1];
            if (uVar3 <= uVar7) {
              iVar9 = uVar4 + (1 - uVar11);
              uVar11 = uVar4;
              goto LAB_c05a962e;
            }
            uVar4 = uVar4 + 1;
            uVar3 = uVar3 - uVar7;
            piVar8 = piVar8 + 2;
          } while (param_3 != uVar4);
          iVar9 = (1 - uVar11) + param_3;
          uVar7 = piVar6[1];
          piVar8 = piVar6;
          uVar11 = param_3;
        }
        else {
          piVar2 = (int *)(iVar5 + uVar11 * 8);
          iVar9 = 1;
          uVar7 = piVar2[1];
          piVar8 = piVar2;
        }
LAB_c05a962e:
        piVar8[1] = uVar3;
        iVar9 = mtd_writev(iVar1,piVar2,iVar9,aiStack_2c,param_5,param_6,aiStack_2c);
        piVar8[1] = uVar7 - uVar3;
        *piVar8 = uVar3 + *piVar8;
        if (iVar9 != 0) goto LAB_c05a967a;
        *param_7 = *param_7 + aiStack_2c[0];
        uStack_44 = uStack_44 - uStack_50;
        if (uStack_44 == 0) goto LAB_c05a967a;
        iVar9 = *(int *)(param_1 + 0x238);
        iVar10 = iVar10 + 1;
        param_5 = 0;
        param_6 = 0;
      } while (iVar10 < iVar9);
    }
LAB_c05a9676:
    iVar9 = -0x16;
LAB_c05a967a:
    kfree(iVar5);
  }
  return iVar9;
}
