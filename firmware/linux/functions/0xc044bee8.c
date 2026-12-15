// 功能：注销 clocksource：加锁后调用 clocksource_unbind 处理当前/空闲状态，再从全局 clocksource 链表移除并释放名称。
// 名称：clocksource_unregister
// 地址：0xc044bee8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clocksource_unregister(int param_1)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c08167b0);
  if ((int *)(param_1 + 0x34) == *(int **)(param_1 + 0x34)) {
    uVar1 = 0;
  }
  else {
    uVar1 = clocksource_unbind(param_1);
  }
  mutex_unlock(&DAT_c08167b0);
  return uVar1;
}
