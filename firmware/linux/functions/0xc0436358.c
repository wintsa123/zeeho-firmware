// 功能：系统态 vtime 记账入口：检查 vtime_snap 是否有未结算增量，若有则在序号锁临界区内调用 __vtime_account_system 记入系统时间。
// 名称：vtime_account_system
// 地址：0xc0436358
// 组件：Linux
// 反编译器：Ghidra 12.2

void vtime_account_system(int param_1)

{
  longlong lVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x2a0);
  if (-1 < (int)(-30000 - uVar2)) {
    lVar1 = (ulonglong)(-uVar2 - 30000) * 10000000;
    if ((-(uint)(0xffff8ad0 < uVar2) - *(int *)(param_1 + 0x2a4)) * 10000000 +
        (int)((ulonglong)lVar1 >> 0x20) != 0 || (int)lVar1 != 0) {
      *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
      __vtime_account_system();
      *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
      return;
    }
  }
  return;
}
