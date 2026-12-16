// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a5da、FUN_ram_02e0fc54、FUN_ram_02e6869e，使用字符串 "<DFF preparse>read error"，并访问全局量 LAB_ram_02e107fc，根据条件分支处理。
// 名称：FUN_ram_02e105be
// 地址：0x2e105be
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e105be(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  code *pcVar4;
  int extraout_a1;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int unaff_gp;
  undefined8 uVar14;
  uint local_38;

  iVar11 = 0;
  local_38 = 0x4b52414d;
  uVar10 = 4;
  do {
    if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x1a4)) {
      if (*(uint *)(param_1 + 0xc) != *(uint *)(param_1 + 0x1a4)) {
        return 0;
      }
      if (*(uint *)(param_1 + 8) <= *(uint *)(param_1 + 0x1a0)) {
        return 0;
      }
    }
    iVar1 = (**(code **)(param_1 + 0xcc))
                      (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
    if (iVar1 != 0) {
      return 0;
    }
    if (iVar11 != 0) {
      return 0;
    }
    if (param_3 <= uVar10) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x194) < 1) &&
       ((*(int *)(param_1 + 0x194) != 0 || (*(uint *)(param_1 + 400) < 8)))) {
      *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0x198);
      pcVar4 = *(code **)(*(int *)(unaff_gp + -0x1dec0) + 4);
      (*pcVar4)(param_4,pcVar4,*(uint *)(param_1 + 0x1a0) & 0xfffffe00,
                *(undefined4 *)(param_1 + 0x1a4),0);
      if (extraout_a1 < 0) {
        return 0;
      }
      uVar2 = (*(code *)**(undefined4 **)(unaff_gp + -0x1dec0))
                        (param_4,*(undefined4 *)(param_1 + 0x19c),0x7800,
                         (code *)**(undefined4 **)(unaff_gp + -0x1dec0));
      *(uint *)(param_1 + 400) = uVar2;
      *(int *)(param_1 + 0x194) = (int)uVar2 >> 0x1f;
      if (((int)uVar2 < 0) || (uVar2 == 0)) {
        FUN_ram_02e6a5da("<DFF preparse>read error");
        return 0;
      }
      uVar5 = *(uint *)(param_1 + 0x1a0) & 0x1ff;
      uVar6 = uVar2 - uVar5;
      *(uint *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + uVar5;
      *(uint *)(param_1 + 400) = uVar6;
      *(uint *)(param_1 + 0x194) = -(uint)(uVar2 < uVar6);
    }
    puVar9 = *(uint **)(param_1 + 0x19c);
    uVar14 = FUN_ram_02e0fc54(puVar9[1],puVar9[2]);
    *(undefined8 *)(puVar9 + 1) = uVar14;
    FUN_ram_02e6869e("[DFF parser]4.ID = 0x%x\n",*puVar9);
    FUN_ram_02e6869e("[DFF parser]Size = %lld\n",*(undefined1 *)((int)puVar9 + 0xb),puVar9[1],
                     puVar9[2]);
    uVar12 = *(uint *)(param_1 + 0x1a0) + 0xc;
    uVar8 = *(uint *)(param_1 + 400) - 0xc;
    iVar1 = *(int *)(param_1 + 0x1a4) + (uint)(uVar12 < *(uint *)(param_1 + 0x1a0));
    iVar13 = *(int *)(param_1 + 0x19c) + 0xc;
    iVar11 = *(int *)(param_1 + 0x194) + -1 + (uint)(uVar8 < *(uint *)(param_1 + 400));
    uVar2 = puVar9[1];
    *(int *)(param_1 + 0x19c) = iVar13;
    *(uint *)(param_1 + 0x1a0) = uVar12;
    *(int *)(param_1 + 0x1a4) = iVar1;
    *(uint *)(param_1 + 400) = uVar8;
    *(int *)(param_1 + 0x194) = iVar11;
    uVar7 = (uint)(byte)puVar9[2];
    uVar5 = puVar9[2];
    uVar6 = *puVar9;
    if (uVar6 == 0x49544944) {
      pcVar3 = "[DFF parser]\t\tFCC_DITI %lld\n";
LAB_ram_02e107fc:
      FUN_ram_02e6869e(pcVar3,uVar7,uVar2,uVar5);
      uVar6 = puVar9[1];
      uVar7 = puVar9[2];
      *(uint *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + uVar6;
      uVar12 = *(uint *)(param_1 + 0x1a0) + uVar6;
      *(uint *)(param_1 + 0x1a4) =
           *(int *)(param_1 + 0x1a4) + uVar7 + (uint)(uVar12 < *(uint *)(param_1 + 0x1a0));
      uVar8 = *(uint *)(param_1 + 400);
      uVar6 = uVar8 - uVar6;
      *(uint *)(param_1 + 0x1a0) = uVar12;
      *(uint *)(param_1 + 400) = uVar6;
      *(uint *)(param_1 + 0x194) = (*(int *)(param_1 + 0x194) - uVar7) - (uint)(uVar8 < uVar6);
    }
    else {
      if (0x49544944 < uVar6) {
        uVar7 = local_38;
        if (uVar6 == 0x4b52414d) {
          pcVar3 = "[DFF parser]\t\tFCC_MARK %lld\n";
        }
        else {
          if (uVar6 != 0x52414944) goto LAB_ram_02e1086a;
          pcVar3 = "[DFF parser]\t\tFCC_DIAR %lld\n";
        }
        goto LAB_ram_02e107fc;
      }
      if (uVar6 == 0x44494d45) {
        pcVar3 = "[DFF parser]\t\tFCC_EMID %lld\n";
        goto LAB_ram_02e107fc;
      }
LAB_ram_02e1086a:
      *(uint *)(param_1 + 0x1a4) = iVar1 + uVar5 + (uint)(uVar12 + uVar2 < uVar12);
      *(uint *)(param_1 + 0x19c) = iVar13 + uVar2;
      *(uint *)(param_1 + 0x1a0) = uVar12 + uVar2;
      *(uint *)(param_1 + 400) = uVar8 - uVar2;
      *(uint *)(param_1 + 0x194) = (iVar11 - uVar5) - (uint)(uVar8 < uVar8 - uVar2);
    }
    uVar2 = puVar9[1] + uVar2;
    uVar6 = uVar2 + uVar10;
    iVar11 = uVar5 + puVar9[2] + (uint)(uVar2 < puVar9[1]) + (uint)(uVar6 < uVar10);
    FUN_ram_02e6869e("[DFF parser]size :%lld %d\n",uVar6,uVar6,iVar11,param_3);
    uVar10 = uVar6;
  } while( true );
}
