// 功能：顺序执行动作列表：对 skb 逐个调用动作 ops->act 回调；当前动作返回 TC_ACT_REPEAT(6) 时重复调用，返回 TC_ACT_PIPE(3) 时继续下一动作，其余结果或列表执行完即返回最后结果；若 skb 带 0x100 标志则清除标志并直接返回 0。
// 名称：tcf_action_exec
// 地址：0xc06413ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_action_exec(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;

  uVar1 = *(ushort *)(param_1 + 0x6a);
  uVar4 = uVar1 & 0x100;
  if ((uVar1 & 0x100) != 0) {
    *(ushort *)(param_1 + 0x6a) = uVar1 & 0xfeff;
    return 0;
  }
  if ((int)param_3 < 1) {
    iVar2 = -1;
  }
  else {
    puVar5 = (undefined4 *)(param_2 + -4);
    do {
      puVar5 = puVar5 + 1;
      piVar3 = (int *)*puVar5;
      do {
        iVar2 = (**(code **)(*piVar3 + 0x24))(param_1,piVar3,param_4);
      } while (iVar2 == 6);
    } while ((iVar2 == 3) && (uVar4 = uVar4 + 1, param_3 != uVar4));
  }
  return iVar2;
}
