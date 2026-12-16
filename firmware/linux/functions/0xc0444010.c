// 功能：尝试同步删除定时器：持锁摘链，若回调正在该 CPU 上执行则返回 -1 表示需等待
// 名称：try_to_del_timer_sync
// 地址：0xc0444010
// 组件：Linux
// 反编译器：Ghidra 12.2

void try_to_del_timer_sync(int param_1)

{
  int *piVar1;
  uint uVar2;

  do {
    do {
      uVar2 = *(uint *)(param_1 + 0x14);
    } while ((int)(uVar2 << 0xd) < 0);
    if ((uVar2 & 0x80000) == 0) {
      piVar1 = &DAT_c08154c0;
    }
    else {
      piVar1 = &DAT_c0815d40;
    }
    disableIRQinterrupts();
  } while (uVar2 != *(uint *)(param_1 + 0x14));
  if (*piVar1 != param_1) {
    detach_if_pending(param_1,piVar1,1);
  }
  return;
}
