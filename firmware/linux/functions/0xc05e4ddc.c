// 功能：打开输入设备：锁保护检查打开计数，首次打开时调用 dev->open，记录打开者并等待 RCU 同步。
// 名称：input_open_device
// 地址：0xc05e4ddc
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_open_device(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = mutex_lock_interruptible(iVar4 + 0x170);
  if (iVar1 == 0) {
    if (*(char *)(iVar4 + 0x180) == '\0') {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      iVar2 = *(int *)(iVar4 + 0x17c);
      *(int *)(iVar4 + 0x17c) = iVar2 + 1;
      if (((iVar2 == 0) && (*(code **)(iVar4 + 0x15c) != (code *)0x0)) &&
         (iVar2 = (**(code **)(iVar4 + 0x15c))(iVar4), iVar2 != 0)) {
        *(int *)(iVar4 + 0x17c) = *(int *)(iVar4 + 0x17c) + -1;
        iVar3 = *(int *)(param_1 + 4) + -1;
        *(int *)(param_1 + 4) = iVar3;
        iVar1 = iVar2;
        if (iVar3 == 0) {
          synchronize_sched();
        }
      }
    }
    else {
      iVar1 = -0x13;
    }
    mutex_unlock(iVar4 + 0x170);
  }
  return iVar1;
}
