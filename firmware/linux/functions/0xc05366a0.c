// 功能：通用内核排序：对数组执行堆排序，可带比较回调与交换回调
// 名称：sort
// 地址：0xc05366a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sort(int param_1,uint param_2,uint param_3,code *param_4,code *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uStack_3c;
  uint uStack_34;
  uint uStack_30;

  uStack_30 = param_3 * ((param_2 >> 1) - 1);
  param_2 = param_3 * param_2;
  if (param_5 == (code *)0x0) {
    if (param_3 == 4) {
      param_5 = u32_swap + 1;
    }
    else {
      param_5 = u64_swap;
      if (param_3 != 8) {
        param_5 = generic_swap;
      }
      param_5 = param_5 + 1;
    }
  }
  if ((int)uStack_30 < 0) {
    uStack_3c = param_2 - param_3;
  }
  else {
    uStack_3c = param_2 - param_3;
    uStack_34 = param_3 + uStack_30 * 2;
    do {
      if (uStack_34 < param_2) {
        uVar2 = uStack_34;
        uVar4 = uStack_30;
        do {
          iVar6 = param_1 + uVar2;
          iVar7 = param_1 + param_3 + uVar2;
          uVar3 = uVar2;
          if ((uVar2 < uStack_3c) && (iVar1 = (*param_4)(iVar6,iVar7), iVar1 < 0)) {
            uVar3 = param_3 + uVar2;
            iVar6 = iVar7;
          }
          iVar7 = (*param_4)(param_1 + uVar4,iVar6);
          if (-1 < iVar7) break;
          uVar2 = param_3 + uVar3 * 2;
          (*param_5)(param_1 + uVar4,iVar6,param_3);
          uVar4 = uVar3;
        } while (uVar2 < param_2);
      }
      uStack_34 = uStack_34 + param_3 * -2;
      uStack_30 = uStack_30 - param_3;
    } while (-1 < (int)uStack_30);
  }
  if (0 < (int)uStack_3c) {
    uVar2 = uStack_3c - param_3;
    do {
      (*param_5)(param_1,param_1 + uStack_3c,param_3);
      if (param_3 < uStack_3c) {
        uVar4 = param_3;
        uVar3 = 0;
        do {
          iVar6 = param_1 + uVar4;
          iVar7 = param_1 + param_3 + uVar4;
          uVar5 = uVar4;
          if ((uVar4 < uVar2) && (iVar1 = (*param_4)(iVar6,iVar7), iVar1 < 0)) {
            uVar5 = param_3 + uVar4;
            iVar6 = iVar7;
          }
          iVar7 = (*param_4)(param_1 + uVar3,iVar6);
          if (-1 < iVar7) break;
          uVar4 = param_3 + uVar5 * 2;
          (*param_5)(param_1 + uVar3,iVar6,param_3);
          uVar3 = uVar5;
        } while (uVar4 < uStack_3c);
      }
      uStack_3c = uStack_3c - param_3;
      uVar2 = uVar2 - param_3;
    } while (0 < (int)uStack_3c);
  }
  return;
}
