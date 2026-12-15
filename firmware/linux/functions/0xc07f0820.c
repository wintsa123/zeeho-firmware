// 功能：自动配置结束后恢复临时设备：持有 rtnl 锁遍历自动配置设备链表，对非最终保留设备用 dev_change_flags 恢复原 flags 并释放节点。
// 名称：ic_close_devs
// 地址：0xc07f0820
// 组件：Linux
// 反编译器：Ghidra 12.2

void ic_close_devs(void)

{
  int *piVar1;
  int iVar2;

  rtnl_lock();
  piVar1 = (int *)DAT_c07fc53c;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if ((int *)DAT_c07fc540 != piVar1) {
      dev_change_flags(piVar1[1],*(undefined2 *)(piVar1 + 2));
    }
    kfree(piVar1);
    piVar1 = (int *)iVar2;
  }
  rtnl_unlock();
  return;
}
