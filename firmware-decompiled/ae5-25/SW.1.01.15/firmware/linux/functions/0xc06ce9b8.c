// 功能：功能未能确认；可见对 __hrtimer_init、do_nanosleep 的调用。
// 名称：hrtimer_nanosleep_restart
// 地址：0xc06ce9b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int hrtimer_nanosleep_restart(int param_1)

{
  int iVar1;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  __hrtimer_init(auStack_40,*(undefined4 *)(param_1 + 8),0);
  uStack_30 = *(undefined4 *)(param_1 + 0x10);
  uStack_2c = *(undefined4 *)(param_1 + 0x14);
  uStack_28 = uStack_30;
  uStack_24 = uStack_2c;
  iVar1 = do_nanosleep(auStack_40,0);
  if (iVar1 != 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0xc) == 0) || (iVar1 = update_rmtp(auStack_40), 0 < iVar1)) {
    iVar1 = -0x204;
  }
  return iVar1;
}
