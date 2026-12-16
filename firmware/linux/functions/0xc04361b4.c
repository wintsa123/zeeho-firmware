// 功能：客户机进入：先结算可能有未计入的系统虚拟时间（__vtime_account_system），随后置当前任务 PF_VCPU(0x10) 标志并更新 vtime 序号锁，使后续时间按 guest 统计。
// 名称：vtime_guest_enter
// 地址：0xc04361b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void vtime_guest_enter(int param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_90 [128];

  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  uVar2 = *(uint *)(param_1 + 0x2a0);
  if (-1 < (int)(-30000 - uVar2)) {
    lVar1 = (ulonglong)(-uVar2 - 30000) * 10000000;
    if ((-(uint)(0xffff8ad0 < uVar2) - *(int *)(param_1 + 0x2a4)) * 10000000 +
        (int)((ulonglong)lVar1 >> 0x20) != 0 || (int)lVar1 != 0) {
      __vtime_account_system();
    }
  }
  iVar3 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
  *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 0x10;
  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  return;
}
