// 功能：遍历xfrm策略并执行回调：校验walk类型，按类型遍历策略哈希，回调返回非0时保存游标供下次继续。
// 名称：xfrm_policy_walk
// 地址：0xc068a0e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_policy_walk(int param_1,int *param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uStack_20;

  if ((byte)((char)param_2[3] - 2U) < 0xfd) {
    iVar1 = -0x16;
  }
  else {
    if ((param_2 == (int *)*param_2) && (param_2[4] != 0)) {
      return 0;
    }
    *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
    iVar2 = param_2[4];
    uStack_20 = param_4;
    if (param_2 == (int *)*param_2) {
      piVar5 = *(int **)(param_1 + 0x6f4);
    }
    else {
      piVar5 = (int *)*param_2;
    }
    for (; piVar5 != (int *)(param_1 + 0x6f4); piVar5 = (int *)*piVar5) {
      if ((*(char *)(piVar5 + 2) == '\0') &&
         (((char)param_2[3] == -1 || (*(char *)(piVar5 + 0xd) == (char)param_2[3])))) {
        iVar1 = (*param_3)(piVar5 + -0x38,piVar5[-0x2a] & 7,iVar2,param_4);
        if (iVar1 != 0) {
          iVar2 = *param_2;
          piVar3 = (int *)param_2[1];
          *(int **)(iVar2 + 4) = piVar3;
          *piVar3 = iVar2;
          puVar4 = (undefined4 *)piVar5[1];
          piVar5[1] = (int)param_2;
          *param_2 = (int)piVar5;
          param_2[1] = (int)puVar4;
          *puVar4 = param_2;
          goto LAB_c068a16e;
        }
        iVar2 = param_2[4] + 1;
        param_2[4] = iVar2;
      }
    }
    iVar1 = -2;
    if (iVar2 != 0) {
      piVar5 = (int *)param_2[1];
      iVar1 = 0;
      iVar2 = *param_2;
      *(int **)(iVar2 + 4) = piVar5;
      *piVar5 = iVar2;
      *param_2 = (int)param_2;
      param_2[1] = (int)param_2;
    }
LAB_c068a16e:
    __local_bh_enable_ip(0xc068a16e,0x200);
  }
  return iVar1;
}
