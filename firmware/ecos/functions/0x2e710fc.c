// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c066、FUN_ram_02e70f94，操作全局量 LAB_ram_02e712ae、LAB_ram_02e71240，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e710fc
// 地址：0x2e710fc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 * FUN_ram_02e710fc(int param_1,undefined4 *param_2,int param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;

  puVar8 = param_2 + -2;
  uVar10 = param_2[-1];
  uVar6 = uVar10 & 0xfffffffe;
  if (param_4 != (int *)0x0) {
    *param_4 = uVar6 - 4;
  }
  if ((int)(param_3 + 0xbU) < 0x17) {
    uVar9 = 0x10;
  }
  else {
    uVar9 = param_3 + 0xbU & 0xfffffff8;
  }
  uVar1 = uVar6;
  if ((int)uVar9 <= (int)uVar6) goto LAB_ram_02e712ae;
  iVar7 = (int)puVar8 + uVar6;
  iVar5 = *(int *)(param_1 + 0x10);
  if ((iVar7 == iVar5) || ((*(uint *)((*(uint *)(iVar7 + 4) & 0xfffffffe) + iVar7 + 4) & 1) == 0)) {
    uVar4 = *(uint *)(iVar7 + 4) & 0xfffffffe;
    uVar1 = uVar4 + uVar6;
    if (iVar7 == iVar5) {
      if ((int)(uVar9 + 0x10) <= (int)uVar1) {
        *(uint *)(param_1 + 0x10) = (int)puVar8 + uVar9;
        *(uint *)((int)puVar8 + uVar9 + 4) = uVar1 - uVar9 | 1;
        param_2[-1] = uVar9 | param_2[-1] & 1;
        return param_2;
      }
    }
    else if ((int)uVar9 <= (int)uVar1) {
      iVar5 = *(int *)(iVar7 + 0xc);
      iVar7 = *(int *)(iVar7 + 8);
      *(int *)(iVar7 + 0xc) = iVar5;
      *(int *)(iVar5 + 8) = iVar7;
      goto LAB_ram_02e712ae;
    }
  }
  else {
    uVar4 = 0;
    iVar7 = 0;
  }
  if ((uVar10 & 1) != 0) {
    return (undefined4 *)0x0;
  }
  puVar8 = (undefined4 *)((int)puVar8 - param_2[-2]);
  if (iVar7 == 0) {
LAB_ram_02e71240:
    if (puVar8 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    uVar1 = (puVar8[1] & 0xfffffffe) + uVar6;
    if ((int)uVar1 < (int)uVar9) {
      return (undefined4 *)0x0;
    }
  }
  else {
    uVar1 = (puVar8[1] & 0xfffffffe) + uVar6 + uVar4;
    if (iVar7 == iVar5) {
      if ((int)(uVar9 + 0x10) <= (int)uVar1) {
        iVar7 = puVar8[2];
        iVar5 = puVar8[3];
        puVar2 = puVar8 + 2;
        *(int *)(iVar7 + 0xc) = iVar5;
        *(int *)(iVar5 + 8) = iVar7;
        uVar6 = uVar6 - 4;
        if (uVar6 < 0x25) {
          if (uVar6 < 0x14) {
            puVar3 = puVar2;
          }
          else {
            puVar8[2] = *param_2;
            puVar8[3] = param_2[1];
            if (uVar6 < 0x1c) {
              param_2 = param_2 + 2;
              puVar3 = puVar8 + 4;
            }
            else {
              puVar8[4] = param_2[2];
              puVar8[5] = param_2[3];
              if (uVar6 == 0x24) {
                puVar8[6] = param_2[4];
                puVar3 = param_2 + 5;
                param_2 = param_2 + 6;
                puVar8[7] = *puVar3;
                puVar3 = puVar8 + 8;
              }
              else {
                param_2 = param_2 + 4;
                puVar3 = puVar8 + 6;
              }
            }
          }
          *puVar3 = *param_2;
          puVar3[1] = param_2[1];
          puVar3[2] = param_2[2];
        }
        else {
          puVar2 = (undefined4 *)FUN_ram_02e6c066(puVar2);
        }
        *(uint *)(param_1 + 0x10) = (int)puVar8 + uVar9;
        *(uint *)((int)puVar8 + uVar9 + 4) = uVar1 - uVar9 | 1;
        puVar8[1] = uVar9 | puVar8[1] & 1;
        return puVar2;
      }
      goto LAB_ram_02e71240;
    }
    if ((int)uVar1 < (int)uVar9) goto LAB_ram_02e71240;
    iVar5 = *(int *)(iVar7 + 0xc);
    iVar7 = *(int *)(iVar7 + 8);
    *(int *)(iVar7 + 0xc) = iVar5;
    *(int *)(iVar5 + 8) = iVar7;
  }
  iVar5 = puVar8[3];
  iVar7 = puVar8[2];
  *(int *)(iVar7 + 0xc) = iVar5;
  *(int *)(iVar5 + 8) = iVar7;
  uVar6 = uVar6 - 4;
  puVar2 = puVar8 + 2;
  if (uVar6 < 0x25) {
    puVar3 = param_2;
    if (0x13 < uVar6) {
      puVar8[2] = *param_2;
      puVar8[3] = param_2[1];
      if (uVar6 < 0x1c) {
        puVar2 = puVar8 + 4;
        puVar3 = param_2 + 2;
      }
      else {
        puVar8[4] = param_2[2];
        puVar8[5] = param_2[3];
        if (uVar6 == 0x24) {
          puVar3 = param_2 + 6;
          puVar8[6] = param_2[4];
          puVar2 = puVar8 + 8;
          puVar8[7] = param_2[5];
        }
        else {
          puVar2 = puVar8 + 6;
          puVar3 = param_2 + 4;
        }
      }
    }
    *puVar2 = *puVar3;
    puVar2[1] = puVar3[1];
    puVar2[2] = puVar3[2];
  }
  else {
    FUN_ram_02e6c066();
  }
LAB_ram_02e712ae:
  uVar6 = uVar1 - uVar9;
  if (uVar6 < 0x10) {
    puVar8[1] = puVar8[1] & 1 | uVar1;
    *(uint *)((int)puVar8 + uVar1 + 4) = *(uint *)((int)puVar8 + uVar1 + 4) | 1;
  }
  else {
    puVar8[1] = uVar9 | puVar8[1] & 1;
    *(uint *)((int)puVar8 + uVar9 + 4) = uVar6 | 1;
    *(uint *)((int)puVar8 + uVar6 + uVar9 + 4) = *(uint *)((int)puVar8 + uVar6 + uVar9 + 4) | 1;
    FUN_ram_02e70f94(param_1,(int)puVar8 + uVar9 + 8,0);
  }
  return puVar8 + 2;
}
