// 功能：批量创建动作列表：解析动作属性数组（最多 32 个），逐个调用 tcf_action_init_1 创建动作，设置 a->order 序号、按 flags 递增引用计数并链入链表；任一失败则销毁已建动作并返回错误，最后按独占标志递减引用计数，返回 0。
// 名称：tcf_action_init
// 地址：0xc064187c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcf_action_init(undefined4 param_1,ushort *param_2,undefined4 param_3,undefined4 param_4,
                    int param_5,undefined4 param_6,int *param_7)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iStack_ac;
  int aiStack_a8 [33];

  uVar1 = nla_parse(&iStack_ac,0x20,param_2 + 2,*param_2 - 4,0);
  piVar4 = &iStack_ac;
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  iVar3 = 1;
  do {
    piVar4 = piVar4 + 1;
    if (*piVar4 == 0) break;
    uVar1 = tcf_action_init_1(param_1,*piVar4,param_3,param_4,param_5,param_6);
    if (0xfffff000 < uVar1) {
      tcf_action_destroy(param_7,param_6);
      return uVar1;
    }
    *(int *)(uVar1 + 8) = iVar3;
    iVar3 = iVar3 + 1;
    if (param_5 != 0) {
      *(int *)(uVar1 + 0x24) = *(int *)(uVar1 + 0x24) + 1;
    }
    piVar2 = (int *)param_7[1];
    param_7[1] = uVar1 + 0xc;
    *(int **)(uVar1 + 0xc) = param_7;
    *(int **)(uVar1 + 0x10) = piVar2;
    *piVar2 = uVar1 + 0xc;
  } while (iVar3 != 0x21);
  if (param_5 != 0) {
    piVar4 = (int *)*param_7;
    while (param_7 != piVar4) {
      piVar4[6] = piVar4[6] + -1;
      piVar4 = (int *)*piVar4;
    }
  }
  return 0;
}
