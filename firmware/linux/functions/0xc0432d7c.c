// 功能：检查 RT 任务组带宽是否可调度：汇总各 CPU 上 RT 调度实体的带宽需求，与父组限制比较并返回是否允许。
// 名称：tg_rt_schedulable
// 地址：0xc0432d7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tg_rt_schedulable(int param_1,int *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  uint uStack_30;
  uint uStack_2c;

  uVar13 = *(uint *)(param_1 + 0x80);
  uVar8 = *(uint *)(param_1 + 0x84);
  uVar5 = *(uint *)(param_1 + 0x88);
  uVar7 = *(uint *)(param_1 + 0x8c);
  if (*param_2 == param_1) {
    uVar13 = param_2[2];
    uVar8 = param_2[3];
    uVar5 = param_2[4];
    uVar7 = param_2[5];
  }
  bVar17 = uVar7 <= uVar8;
  if (uVar8 == uVar7) {
    bVar17 = uVar5 <= uVar13;
  }
  if ((uVar5 & uVar7) == 0xffffffff || bVar17) {
    uVar11 = ~DAT_c0809400 >> 0x1f;
    if (uVar5 != 0 || uVar7 != 0) {
      uVar11 = 0;
    }
    puVar4 = DAT_c0803ee0;
    if (uVar11 == 0) {
      if (uVar7 == 0xffffffff && uVar5 == 0xffffffff) {
        uStack_30 = 0x100000;
      }
      else {
        if (uVar13 != 0 || uVar8 != 0) goto LAB_c0432ed4;
        uStack_30 = 0;
      }
      if (-1 < (int)DAT_c0809400) {
        lVar3 = (ulonglong)DAT_c0809404 * 1000;
        uVar5 = (uint)lVar3;
        if (lVar3 == 0) {
          uVar5 = 0;
        }
        lVar2 = CONCAT44((int)((ulonglong)lVar3 >> 0x20),uVar5);
joined_r0xc0432f00:
        if (lVar3 != 0) goto LAB_c0432ec6;
        goto LAB_c0432e0e;
      }
    }
    else {
      for (; (undefined4 **)puVar4 != &DAT_c0803ee0; puVar4 = (undefined4 *)*puVar4) {
        for (piVar12 = *(int **)(puVar4[0x72] + 0xc); (int *)(puVar4[0x72] + 0xc) != piVar12;
            piVar12 = (int *)*piVar12) {
          if ((piVar12[-0x8c] < 100) && (param_1 == piVar12[-0x66])) {
            return 0xfffffff0;
          }
        }
      }
      if (uVar13 == 0 && uVar8 == 0) {
        lVar2 = (ulonglong)DAT_c0809404 * 1000;
        uStack_30 = 0;
        if (lVar2 == 0) goto LAB_c0432e16;
LAB_c0432ec6:
        uVar5 = to_ratio_part_0((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),
                                (int)((longlong)(int)DAT_c0809400 * 1000),
                                (int)((ulonglong)((longlong)(int)DAT_c0809400 * 1000) >> 0x20));
      }
      else {
LAB_c0432ed4:
        uStack_30 = to_ratio_part_0(uVar13,uVar8,uVar5,uVar7);
        lVar3 = (ulonglong)DAT_c0809404 * 1000;
        uVar5 = (uint)lVar3;
        if (-1 < (int)DAT_c0809400) {
          if (lVar3 == 0) {
            uVar5 = 0;
          }
          lVar2 = CONCAT44((int)((ulonglong)lVar3 >> 0x20),uVar5);
          goto joined_r0xc0432f00;
        }
        uVar5 = 0x100000;
      }
LAB_c0432e0e:
      if (uVar5 < uStack_30) goto LAB_c0432f74;
    }
LAB_c0432e16:
    piVar12 = (int *)(param_1 + 0xe4);
    piVar14 = (int *)*piVar12 + -0x37;
    if (piVar12 != (int *)*piVar12) {
      uStack_2c = 0;
      do {
        while( true ) {
          iVar9 = piVar14[0x20];
          iVar15 = piVar14[0x22];
          iVar16 = piVar14[0x23];
          iVar10 = piVar14[0x21];
          if ((int *)*param_2 == piVar14) {
            iVar9 = param_2[2];
            iVar10 = param_2[3];
            iVar15 = param_2[4];
            iVar16 = param_2[5];
          }
          if (iVar16 == -1 && iVar15 == -1) break;
          if (iVar9 != 0 || iVar10 != 0) {
            iVar9 = to_ratio_part_0(iVar9,iVar10,iVar15,iVar16);
            uStack_2c = uStack_2c + iVar9;
          }
          piVar1 = piVar14 + 0x37;
          piVar14 = (int *)*piVar1 + -0x37;
          if (piVar12 == (int *)*piVar1) goto LAB_c0432e8e;
        }
        uStack_2c = uStack_2c + 0x100000;
        piVar1 = piVar14 + 0x37;
        piVar14 = (int *)*piVar1 + -0x37;
      } while (piVar12 != (int *)*piVar1);
LAB_c0432e8e:
      if (uStack_30 < uStack_2c) goto LAB_c0432f74;
    }
    uVar6 = 0;
  }
  else {
LAB_c0432f74:
    uVar6 = 0xffffffea;
  }
  return uVar6;
}
