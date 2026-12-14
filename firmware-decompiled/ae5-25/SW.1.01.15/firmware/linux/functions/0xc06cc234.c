// 功能：等待并获取 RTNL 锁直到指定的所有 net 命名空间没有正在注销的设备：将栈上等待项加入全局 rtnl 等待队列 DAT_c082eed0，rtnl_lock 后遍历 net_list(param_1) 检查每个 net 的注销中计数，若有未完成则 __rtnl_unlock 后 wait_woken 睡眠，醒来重新循环；全部清空后移除等待项返回(持锁)。
// 名称：rtnl_lock_unregistering
// 地址：0xc06cc234
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_lock_unregistering(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ******ppppppuStack_18;
  undefined4 ******ppppppuStack_14;

  uStack_20 = *(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc);
  uStack_24 = 0;
  ppppppuStack_18 = &ppppppuStack_18;
  uStack_1c = 0xc043a1d5;
  ppppppuStack_14 = ppppppuStack_18;
  add_wait_queue(&DAT_c082eed0,&uStack_24);
  rtnl_lock();
  puVar1 = (undefined4 *)*param_1;
  while (param_1 != puVar1) {
    while ((puVar1 + -10)[0x2e] == 0) {
      puVar1 = (undefined4 *)(puVar1 + -10)[10];
      if (param_1 == puVar1) goto LAB_c06cc2a4;
    }
    __rtnl_unlock();
    wait_woken(&uStack_24,2,0x7fffffff);
    rtnl_lock();
    puVar1 = (undefined4 *)*param_1;
  }
LAB_c06cc2a4:
  remove_wait_queue(&DAT_c082eed0,&uStack_24);
  return;
}
