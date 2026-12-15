// 功能：读取 vtime_delta。
// 名称：get_vtime_delta
// 地址：0xc0435ea4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 get_vtime_delta(int param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x2a0);
  iVar2 = *(int *)(param_1 + 0x2a4);
  lVar1 = (ulonglong)(-uVar3 - 30000) * 10000000;
  if (DAT_c0834714 == '\0') {
    DAT_c0834714 = '\x01';
    warn_slowpath_null("kernel/sched/cputime.c",0x118);
  }
  if ((*(int *)(param_1 + 0x2a8) == 0) && (DAT_c0834715 == '\0')) {
    DAT_c0834715 = '\x01';
    warn_slowpath_null("kernel/sched/cputime.c",0x2d8);
  }
  *(undefined4 *)(param_1 + 0x2a0) = 0xffff8ad0;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  return CONCAT44((-(uint)(0xffff8ad0 < uVar3) - iVar2) * 10000000 + (int)((ulonglong)lVar1 >> 0x20)
                  ,(int)lVar1);
}
