// 功能：解除控制台 blank：down 获取 console 锁，遍历 console_drivers 调用 unblank 回调，最后 console_unlock 释放。
// 名称：console_unblank
// 地址：0xc043dda8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void console_unblank(void)

{
  int iVar1;

  if (_DAT_c083a4c4 == 0) {
    down(&DAT_c080a5c8);
  }
  else {
    iVar1 = down_trylock();
    if (iVar1 != 0) {
      return;
    }
  }
  _DAT_c08397d8 = 1;
  _DAT_c08397dc = 0;
  for (iVar1 = _DAT_c0839cb4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x34)) {
    if (((int)((uint)*(ushort *)(iVar1 + 0x28) << 0x1d) < 0) &&
       (*(code **)(iVar1 + 0x1c) != (code *)0x0)) {
      (**(code **)(iVar1 + 0x1c))();
    }
  }
  console_unlock();
  return;
}
