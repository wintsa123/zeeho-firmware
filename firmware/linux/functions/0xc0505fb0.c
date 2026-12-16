// 功能：遍历实例的 spawn 列表，对仍挂在父算法/larval 上的条目递归解绑并通过 crypto_remove_instance 回收实例。
// 名称：crypto_remove_spawns
// 地址：0xc0505fb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_remove_spawns(int ***param_1,undefined4 param_2,int ***param_3)

{
  code *pcVar1;
  int ****ppppiVar2;
  int ****ppppiVar3;
  int ***pppiVar4;
  int **ppiVar5;
  int ****in_r12;
  int ***pppiVar6;
  int ****ppppiVar7;
  int ***pppiVar8;
  int ****ppppiStack_38;
  undefined1 *puStack_34;
  int ****ppppiStack_30;
  int ****ppppiStack_2c;
  int ****ppppiStack_28;
  int ****ppppiStack_24;

  ppppiVar3 = (int ****)param_1[2];
  ppppiVar7 = (int ****)(param_1 + 2);
  if (param_3 == (int ***)0x0) {
    pppiVar4 = param_1;
  }
  else {
    pppiVar4 = param_3;
  }
  ppppiStack_38 = (int ****)&ppppiStack_38;
  puStack_34 = (undefined1 *)&ppppiStack_38;
  if (ppppiVar7 != ppppiVar3) {
    in_r12 = ppppiVar3;
  }
  ppppiStack_30 = (int ****)&ppppiStack_30;
  ppppiStack_2c = (int ****)&ppppiStack_30;
  ppppiStack_28 = (int ****)&ppppiStack_28;
  ppppiStack_24 = (int ****)&ppppiStack_28;
  ppiVar5 = pppiVar4[4];
  ppppiVar2 = (int ****)*ppppiVar3;
  if (ppppiVar7 != ppppiVar3) {
    while( true ) {
      if ((((uint)ppiVar5 ^ (uint)ppppiVar3[2][4]) & (uint)ppppiVar3[5]) == 0) {
        pppiVar6 = *ppppiVar3;
        pppiVar4 = ppppiVar3[1];
        pppiVar6[1] = (int **)pppiVar4;
        *pppiVar4 = (int **)pppiVar6;
        ppppiStack_28[1] = (int ***)in_r12;
        *ppppiVar3 = (int ***)ppppiStack_28;
        ppppiVar3[1] = (int ***)&ppppiStack_28;
        ppppiStack_28 = in_r12;
      }
      if (ppppiVar2 == ppppiVar7) break;
      ppppiVar3 = ppppiVar2;
      in_r12 = ppppiVar2;
      ppppiVar2 = (int ****)*ppppiVar2;
    }
  }
  ppppiVar3 = (int ****)&ppppiStack_28;
LAB_c0506020:
  do {
    if (ppppiVar3 != (int ****)*ppppiVar3) {
      ppppiVar3 = (int ****)*ppppiVar3;
      pppiVar4 = ppppiVar3[3];
      if (pppiVar4 == param_1) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc050611a);
        (*pcVar1)();
      }
      pppiVar8 = *ppppiVar3;
      pppiVar6 = ppppiVar3[1];
      pppiVar8[1] = (int **)pppiVar6;
      *pppiVar6 = (int **)pppiVar8;
      ppppiStack_30[1] = (int ***)ppppiVar3;
      *ppppiVar3 = (int ***)ppppiStack_30;
      ppppiVar3[1] = (int ***)&ppppiStack_30;
      ppppiStack_30 = ppppiVar3;
      if (pppiVar4 != param_3) {
        ppppiVar3[2] = (int ***)0x0;
        ppppiVar3 = (int ****)(pppiVar4 + 2);
        if ((int ***)pppiVar4[2] != (int ***)0x0) goto LAB_c0506020;
      }
    }
    ppppiVar3 = ppppiStack_30;
    if (ppppiStack_30 == (int ****)0x0 || (int *****)ppppiStack_30 == &ppppiStack_30)
    goto LAB_c0506094;
    ppppiVar7 = (int ****)*ppppiStack_30;
    if (ppppiStack_30[2] == (int ***)0x0) {
      pppiVar4 = ppppiStack_30[1];
      ppppiVar7[1] = pppiVar4;
      *pppiVar4 = (int **)ppppiVar7;
      ppppiStack_38[1] = (int ***)ppppiStack_30;
      *ppppiVar3 = (int ***)ppppiStack_38;
      ppppiVar3[1] = (int ***)&ppppiStack_38;
      ppppiStack_38 = ppppiVar3;
      if ((int *****)ppppiVar7 == &ppppiStack_30) {
        ppppiVar3 = (int ****)&ppppiStack_28;
        goto LAB_c0506020;
      }
    }
    else {
      if ((int *****)ppppiVar7 == &ppppiStack_30) {
        ppppiStack_2c = (int ****)ppppiStack_30[1];
        *ppppiStack_30[1] = (int **)&ppppiStack_30;
        ppppiStack_38[1] = (int ***)ppppiStack_30;
        *ppppiVar3 = (int ***)ppppiStack_38;
        ppppiVar3[1] = (int ***)&ppppiStack_38;
        ppppiStack_38 = ppppiVar3;
        ppppiVar3 = (int ****)&ppppiStack_28;
        goto LAB_c0506020;
      }
      ppppiVar2 = ppppiVar7;
      if (ppppiVar7[2] == (int ***)0x0) {
        if ((int *****)*ppppiVar7 == &ppppiStack_30) {
          pppiVar4 = param_1;
        }
        else {
          pppiVar4 = (int ***)(*ppppiVar7)[3];
        }
        ppppiVar7[2] = pppiVar4;
        ppppiVar2 = (int ****)*ppppiStack_30;
      }
      pppiVar4 = ppppiStack_30[1];
      ppppiVar2[1] = pppiVar4;
      *pppiVar4 = (int **)ppppiVar2;
      ppppiStack_38[1] = (int ***)ppppiStack_30;
      *ppppiVar3 = (int ***)ppppiStack_38;
      ppppiVar3[1] = (int ***)&ppppiStack_38;
      ppppiStack_38 = ppppiVar3;
    }
    ppppiStack_38 = ppppiVar3;
    ppppiVar3 = (int ****)(ppppiVar7[3] + 2);
    if ((int ****)(ppppiVar7[3] + 2) == (int ****)0x0) {
LAB_c0506094:
      ppppiVar3 = ppppiStack_38;
      ppppiVar7 = (int ****)*ppppiStack_38;
      if ((int *****)ppppiStack_38 != &ppppiStack_38) {
        while( true ) {
          pppiVar4 = ppppiVar3[2];
          if (pppiVar4 == (int ***)0x0) {
            crypto_remove_instance(ppppiVar3[3],param_2);
            ppppiVar2 = (int ****)*ppppiVar7;
          }
          else {
            pppiVar6 = ppppiVar3[1];
            pppiVar8 = *ppppiVar3;
            pppiVar8[1] = (int **)pppiVar6;
            *pppiVar6 = (int **)pppiVar8;
            pppiVar6 = (int ***)pppiVar4[2];
            pppiVar6[1] = (int **)ppppiVar3;
            *ppppiVar3 = pppiVar6;
            ppppiVar3[1] = pppiVar4 + 2;
            pppiVar4[2] = (int **)ppppiVar3;
            ppppiVar2 = (int ****)*ppppiVar7;
          }
          if ((int *****)ppppiVar7 == &ppppiStack_38) break;
          ppppiVar3 = ppppiVar7;
          ppppiVar7 = ppppiVar2;
        }
      }
      return;
    }
  } while( true );
}
