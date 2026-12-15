// 功能：重连 serio 驱动：持 drv_mutex 锁，若设备已绑定驱动且实现 reconnect 回调则调用，返回重连结果。
// 名称：serio_reconnect_driver
// 地址：0xc05e3498
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 serio_reconnect_driver(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  mutex_lock(param_1 + 0xfc);
  if ((*(int *)(param_1 + 0xf8) == 0) ||
     (pcVar2 = *(code **)(*(int *)(param_1 + 0xf8) + 0x18), pcVar2 == (code *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*pcVar2)(param_1);
  }
  mutex_unlock(param_1 + 0xfc);
  return uVar1;
}
