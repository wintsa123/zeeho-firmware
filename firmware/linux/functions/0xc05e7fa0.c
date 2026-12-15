// 功能：evdev 写接口：从用户逐个读取 input_event，加锁后通过 input_inject_event 注入到输入设备。
// 名称：evdev_write
// 地址：0xc05e7fa0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint evdev_write(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_30 [8];
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined4 uStack_24;

  iVar4 = *(int *)(param_1 + 0x78);
  iVar2 = *(int *)(iVar4 + 0x10);
  if (param_3 - 1 < 0xf) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar3 = iVar2 + 0x3c;
    uVar1 = mutex_lock_interruptible(iVar3);
    if (uVar1 == 0) {
      if ((*(char *)(iVar2 + 0x1bc) == '\0') || (*(char *)(iVar4 + 0x20) != '\0')) {
        uVar1 = 0xffffffed;
      }
      else {
        uVar1 = 0;
        if (0xf < param_3) {
          uVar1 = 0x10;
          while( true ) {
            iVar4 = input_event_from_user(param_2 + -0x10 + uVar1,auStack_30);
            if (iVar4 != 0) {
              mutex_unlock(iVar3);
              return 0xfffffff2;
            }
            input_inject_event(iVar2 + 4,uStack_28,uStack_26,uStack_24);
            if (param_3 < uVar1 + 0x10) break;
            uVar1 = uVar1 + 0x10;
          }
        }
      }
      mutex_unlock(iVar3);
      return uVar1;
    }
  }
  return uVar1;
}
