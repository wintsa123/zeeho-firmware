// 功能：DAD定时器到期处理：MLDv1模式发报告，否则mld_send_initial_cr发初始组记录或重新安排定时器，末尾释放idev引用。
// 名称：mld_dad_timer_expire
// 地址：0xc06b2e6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mld_dad_timer_expire(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar3 = mld_in_v1_mode();
  if (iVar3 == 0) {
    mld_send_initial_cr_part_0(param_1);
  }
  cVar1 = *(char *)(param_1 + 0x17);
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x17) = cVar1 + -1, cVar1 != '\x01')) {
    iVar4 = mld_in_v1_mode(param_1);
    iVar3 = *(int *)(param_1 + 0xd8);
    if (iVar4 == 0) {
      iVar3 = *(int *)(param_1 + 0xdc);
    }
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    mld_dad_start_timer(param_1,iVar3);
  }
  piVar5 = (int *)(param_1 + 0x74);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar3 = *piVar5;
    bVar2 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar2);
  *piVar5 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    in6_dev_finish_destroy(param_1);
    return;
  }
  return;
}
