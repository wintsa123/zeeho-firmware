// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a5da、FUN_ram_02e0fc54、FUN_ram_02e105be、FUN_ram_02e6869e、FUN_ram_02e6c11e，使用字符串 "<DFF preparse>read error"，并访问全局量 LAB_ram_02e10fd2，根据条件分支处理。
// 名称：FUN_ram_02e10cde
// 地址：0x2e10cde
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e10cde(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  code *pcVar7;
  int extraout_a1;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int unaff_gp;
  longlong lVar15;

  uVar12 = 4;
  uVar13 = 0;
  do {
    if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x1a4)) {
      if (*(uint *)(param_1 + 0xc) != *(uint *)(param_1 + 0x1a4)) {
        return 0;
      }
      if (*(uint *)(param_1 + 8) <= *(uint *)(param_1 + 0x1a0)) {
        return 0;
      }
    }
    iVar3 = (**(code **)(param_1 + 0xcc))
                      (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
    if (iVar3 != 0) {
      return 0;
    }
    if (param_4 <= uVar13) {
      if (param_4 != uVar13) {
        return 0;
      }
      if (param_3 <= uVar12) {
        return 0;
      }
    }
    if ((*(int *)(param_1 + 0x194) < 1) &&
       ((*(int *)(param_1 + 0x194) != 0 || (*(uint *)(param_1 + 400) < 8)))) {
      *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0x198);
      pcVar7 = *(code **)(*(int *)(unaff_gp + -0x1dec0) + 4);
      (*pcVar7)(param_5,pcVar7,*(uint *)(param_1 + 0x1a0) & 0xfffffe00,
                *(undefined4 *)(param_1 + 0x1a4),0);
      if (extraout_a1 < 0) {
        return 0;
      }
      uVar4 = (*(code *)**(undefined4 **)(unaff_gp + -0x1dec0))
                        (param_5,*(undefined4 *)(param_1 + 0x19c),0x7800,
                         (code *)**(undefined4 **)(unaff_gp + -0x1dec0));
      *(uint *)(param_1 + 400) = uVar4;
      *(int *)(param_1 + 0x194) = (int)uVar4 >> 0x1f;
      if (((int)uVar4 < 0) || (uVar4 == 0)) {
        FUN_ram_02e6a5da("<DFF preparse>read error");
        return 0;
      }
      uVar8 = *(uint *)(param_1 + 0x1a0) & 0x1ff;
      uVar9 = uVar4 - uVar8;
      *(uint *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + uVar8;
      *(uint *)(param_1 + 400) = uVar9;
      *(uint *)(param_1 + 0x194) = -(uint)(uVar4 < uVar9);
    }
    puVar11 = *(uint **)(param_1 + 0x19c);
    lVar15 = FUN_ram_02e0fc54(puVar11[1],puVar11[2]);
    iVar3 = (int)lVar15;
    lVar2 = lVar15 + CONCAT44(uVar13,uVar12);
    *(longlong *)(puVar11 + 1) = lVar15;
    uVar4 = *(uint *)(param_1 + 0x1a0) + 0xc;
    uVar13 = *(uint *)(param_1 + 400) - 0xc;
    iVar14 = *(int *)(param_1 + 0x1a4) + (uint)(uVar4 < *(uint *)(param_1 + 0x1a0));
    iVar5 = *(int *)(param_1 + 0x194) + -1 + (uint)(uVar13 < *(uint *)(param_1 + 400));
    puVar10 = puVar11 + 3;
    uVar12 = *puVar11;
    *(uint **)(param_1 + 0x19c) = puVar10;
    *(uint *)(param_1 + 0x1a0) = uVar4;
    *(int *)(param_1 + 0x1a4) = iVar14;
    *(uint *)(param_1 + 400) = uVar13;
    *(int *)(param_1 + 0x194) = iVar5;
    if (uVar12 == 0x4e494944) {
      iVar3 = FUN_ram_02e105be(param_1,puVar10,iVar3,param_5);
      if (iVar3 != 0) {
        return 0xffffffd6;
      }
      FUN_ram_02e6869e("[DFF parser]\tFCC_DIIN %lld\n",*(undefined1 *)((int)puVar11 + 0xb),
                       puVar11[1],puVar11[2]);
    }
    else {
      if (uVar12 < 0x4e494945) {
        if (uVar12 == 0x464e414d) {
          pcVar6 = "[DFF parser]\tFCC_MANF %lld\n";
          goto LAB_ram_02e10fd2;
        }
        if (uVar12 == 0x49545344) {
          pcVar6 = "[DFF parser]\tFCC_DSTI %lld\n";
          goto LAB_ram_02e10fd2;
        }
        if (uVar12 != 0x20445344) {
LAB_ram_02e11096:
          *(int *)(param_1 + 0x19c) = (int)puVar10 + iVar3;
          *(longlong *)(param_1 + 0x1a0) = lVar15 + CONCAT44(iVar14,uVar4);
          *(uint *)(param_1 + 400) = uVar13 - iVar3;
          *(uint *)(param_1 + 0x194) =
               (iVar5 - (int)((ulonglong)lVar15 >> 0x20)) - (uint)(uVar13 < uVar13 - iVar3);
          goto LAB_ram_02e110bc;
        }
        FUN_ram_02e6869e("[DFF parser]\tFCC_DSD %lld\n");
        uVar13 = puVar11[1];
        *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x1a0);
        uVar4 = puVar11[2];
        *(undefined4 *)(param_1 + 0x1a8) = 1;
        *(uint *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + uVar13;
        uVar8 = uVar13 + *(int *)(param_1 + 0x1a0);
        *(uint *)(param_1 + 0x1a0) = uVar8;
        *(uint *)(param_1 + 0x170) = uVar13;
        uVar12 = *(uint *)(param_1 + 400) - uVar13;
        *(uint *)(param_1 + 0x174) = uVar4;
        *(uint *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a4) + uVar4 + (uint)(uVar8 < uVar13);
        bVar1 = *(uint *)(param_1 + 400) < uVar12;
        iVar3 = *(int *)(param_1 + 0x194) - uVar4;
      }
      else {
        if (uVar12 == 0x52455646) {
          pcVar6 = "[DFF parser]\tFCC_FVER %lld\n";
        }
        else {
          if (uVar12 != 0x544d4f43) {
            if (uVar12 != 0x504f5250) goto LAB_ram_02e11096;
            FUN_ram_02e6869e("[DFF parser]\tFCC_PROP %lld\n");
            iVar5 = *(int *)(param_1 + 0x19c);
            iVar3 = FUN_ram_02e6c11e(iVar5,&DAT_ram_02eaa6fc,4);
            if (iVar3 != 0) {
              return 0xffffffd6;
            }
            uVar13 = *(uint *)(param_1 + 0x1a0) + 4;
            uVar12 = *(uint *)(param_1 + 400);
            *(uint *)(param_1 + 0x1a4) =
                 (uint)(uVar13 < *(uint *)(param_1 + 0x1a0)) + *(int *)(param_1 + 0x1a4);
            *(uint *)(param_1 + 0x1a0) = uVar13;
            uVar13 = uVar12 - 4;
            *(uint *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + -1 + (uint)(uVar13 < uVar12);
            iVar5 = iVar5 + 4;
            uVar12 = puVar11[1];
            *(int *)(param_1 + 0x19c) = iVar5;
            *(uint *)(param_1 + 400) = uVar13;
            lVar2 = lVar2 + 4;
            iVar3 = FUN_ram_02e108ee(param_1,iVar5,
                                     CONCAT13(*(undefined1 *)((int)puVar11 + 7),(int3)uVar12),
                                     puVar11[2],param_5);
            if (iVar3 != 0) {
              return 0xffffffd6;
            }
            goto LAB_ram_02e110bc;
          }
          pcVar6 = "[DFF parser]\tFCC_COMT %lld\n";
        }
LAB_ram_02e10fd2:
        FUN_ram_02e6869e(pcVar6);
        uVar12 = puVar11[1];
        uVar13 = puVar11[2];
        *(uint *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + uVar12;
        uVar4 = *(uint *)(param_1 + 0x1a0) + uVar12;
        *(uint *)(param_1 + 0x1a4) =
             *(int *)(param_1 + 0x1a4) + uVar13 + (uint)(uVar4 < *(uint *)(param_1 + 0x1a0));
        uVar12 = *(uint *)(param_1 + 400) - uVar12;
        *(uint *)(param_1 + 0x1a0) = uVar4;
        bVar1 = *(uint *)(param_1 + 400) < uVar12;
        iVar3 = *(int *)(param_1 + 0x194) - uVar13;
      }
      *(uint *)(param_1 + 400) = uVar12;
      *(uint *)(param_1 + 0x194) = iVar3 - (uint)bVar1;
    }
LAB_ram_02e110bc:
    uVar12 = puVar11[1] + (uint)lVar2;
    uVar13 = (int)((ulonglong)lVar2 >> 0x20) + puVar11[2] + (uint)(uVar12 < (uint)lVar2);
  } while( true );
}
