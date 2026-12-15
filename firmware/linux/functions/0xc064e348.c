// 功能：xt target 列表的 seq start 回调：初始化遍历状态为 0，循环调用 xt_mttg_seq_next（target 模式）跳过 *pos 个 target 表项，定位后返回私有描述符或 NULL。
// 名称：xt_target_seq_start
// 地址：0xc064e348
// 组件：Linux
// 反编译器：Ghidra 12.2

int xt_target_seq_start(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = 0;
  iVar4 = *(int *)(param_1 + 0x48);
  *(undefined1 *)(iVar4 + 8) = 0;
  iVar1 = param_2[1] - (uint)(*param_2 == 0);
  if ((int)(uint)(*param_2 == 0) <= (int)param_2[1]) {
    do {
      uVar3 = uVar3 + 1;
      iVar1 = xt_mttg_seq_next_constprop_0(param_1,0,1,iVar1,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = param_2[1];
      iVar1 = -(uint)(uVar3 < *param_2) - uVar2;
    } while (iVar1 < 0 != (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(uVar3 < *param_2))));
  }
  return iVar4;
}
