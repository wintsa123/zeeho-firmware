// 功能：校验并解析 tcf_exts 动作属性：存在 police 属性时创建单个 kind='police' 的唯一动作（类型码 7）并写入 actions[0]；否则解析 actions 属性经 tcf_action_init 批量创建动作拷贝进 actions 数组并记录数量，返回错误码。
// 名称：tcf_exts_validate
// 地址：0xc064050c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcf_exts_validate(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                      undefined4 *param_5,undefined1 param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int ***pppiStack_18;
  int ***pppiStack_14;

  if ((param_5[4] == 0) || (iVar3 = *(int *)(param_3 + param_5[4] * 4), iVar3 == 0)) {
    uVar2 = 0;
    if ((param_5[3] != 0) && (iVar3 = *(int *)(param_3 + param_5[3] * 4), uVar2 = 0, iVar3 != 0)) {
      pppiStack_18 = (int ***)&pppiStack_18;
      pppiStack_14 = (int ***)&pppiStack_18;
      uVar2 = tcf_action_init(param_1,iVar3,param_4,0,param_6,1,&pppiStack_18);
      if (uVar2 == 0) {
        iVar3 = 0;
        if (&pppiStack_18 != (int ****)pppiStack_18) {
          iVar4 = 0;
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            *(int ****)(param_5[2] + iVar4) = pppiStack_18 + -3;
            iVar4 = iVar4 + 4;
            pppiStack_18 = (int ***)*pppiStack_18;
          } while (&pppiStack_18 != (int ****)pppiStack_18);
        }
        param_5[1] = iVar3;
        return 0;
      }
    }
  }
  else {
    uVar1 = tcf_action_init_1(param_1,iVar3,param_4,"police",param_6,1);
    uVar2 = uVar1;
    if (uVar1 < 0xfffff001) {
      *param_5 = 7;
      *(undefined4 *)(uVar1 + 4) = 7;
      uVar2 = 0;
      *(uint *)param_5[2] = uVar1;
      param_5[1] = 1;
    }
  }
  return uVar2;
}
