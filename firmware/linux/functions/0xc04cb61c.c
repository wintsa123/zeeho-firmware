// 功能：注册 leaf_sysctl_tables。
// 名称：register_leaf_sysctl_tables
// 地址：0xc04cb61c
// 组件：Linux
// 反编译器：Ghidra 12.2

int register_leaf_sysctl_tables
              (undefined4 param_1,undefined1 *param_2,int *param_3,undefined4 param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  iVar5 = *param_5;
  piVar3 = param_5;
  if (iVar5 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    iVar2 = 0;
    iVar4 = 0;
    piVar1 = param_5;
    do {
      while (piVar1[4] == 0) {
        piVar1 = piVar1 + 9;
        iVar4 = iVar4 + 1;
        if (*piVar1 == 0) goto LAB_c04cb654;
      }
      piVar1 = piVar1 + 9;
      iVar2 = iVar2 + 1;
    } while (*piVar1 != 0);
LAB_c04cb654:
    if (iVar2 != 0 && iVar4 != 0) {
      piVar1 = (int *)__kmalloc(iVar4 * 0x24 + 0x24,0x24080c0);
      if (piVar1 == (int *)0x0) {
        return -0xc;
      }
      if (*param_5 != 0) {
        piVar7 = piVar1;
        do {
          piVar8 = piVar7;
          if (piVar3[4] == 0) {
            iVar5 = piVar3[1];
            iVar2 = piVar3[2];
            iVar4 = piVar3[3];
            piVar8 = piVar7 + 9;
            *piVar7 = *piVar3;
            piVar7[1] = iVar5;
            piVar7[2] = iVar2;
            piVar7[3] = iVar4;
            iVar5 = piVar3[5];
            iVar2 = piVar3[6];
            iVar4 = piVar3[7];
            iVar6 = piVar3[8];
            piVar7[4] = piVar3[4];
            piVar7[5] = iVar5;
            piVar7[6] = iVar2;
            piVar7[7] = iVar4;
            piVar7[8] = iVar6;
          }
          piVar3 = piVar3 + 9;
          piVar7 = piVar8;
        } while (*piVar3 != 0);
      }
      piVar3 = piVar1;
    }
    else {
      if (iVar2 != 0 && iVar4 == 0) goto LAB_c04cb6e8;
      piVar1 = (int *)0x0;
    }
  }
  iVar5 = __register_sysctl_table(param_4,param_1,piVar3);
  if (iVar5 == 0) {
    kfree(piVar1);
    return -0xc;
  }
  *(int **)(iVar5 + 0x14) = piVar1;
  *(int *)*param_3 = iVar5;
  *param_3 = *param_3 + 4;
  iVar5 = *param_5;
  if (iVar5 == 0) {
    return 0;
  }
LAB_c04cb6e8:
  do {
    if (param_5[4] != 0) {
      iVar5 = append_path(param_1,param_2,iVar5);
      if (iVar5 == 0) {
        return -0x24;
      }
      iVar5 = register_leaf_sysctl_tables(param_1,iVar5,param_3,param_4,param_5[4]);
      *param_2 = 0;
      if (iVar5 != 0) {
        return iVar5;
      }
    }
    param_5 = param_5 + 9;
    iVar5 = *param_5;
    if (iVar5 == 0) {
      return 0;
    }
  } while( true );
}
