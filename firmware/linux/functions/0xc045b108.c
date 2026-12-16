// 功能：任务退出时的 cgroup 处理：若任务仍在 css_set 链表中则以中断保护摘除（css_set_move_task），随后按掩码逐子系统调用 exit 回调。
// 名称：cgroup_exit
// 地址：0xc045b108
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_exit(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uStack_14;

  piVar3 = *(int **)(param_1 + 0x418);
  if (param_1 + 0x41c == *(int *)(param_1 + 0x41c)) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  else {
    disableIRQinterrupts();
    css_set_move_task(param_1,piVar3,0);
    enableIRQinterrupts();
  }
  uStack_14 = (uint)DAT_c08008d0;
  for (iVar2 = _find_first_bit_le(&uStack_14,7); iVar2 < 7;
      iVar2 = _find_next_bit_le(&uStack_14,7,iVar2 + 1)) {
    (**(code **)((&DAT_c06d0dd4)[iVar2] + 0x34))(param_1);
  }
  return;
}
