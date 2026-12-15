// 功能：响应设备 NETDEV_DOWN/NETDEV_UNREGISTER 事件：加锁遍历全局 dst 链表，对绑定该设备的条目调用 dst_ifdown 进行失效或迁移，并更新 GC 状态。
// 名称：dst_dev_event
// 地址：0xc062ea3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dst_dev_event(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_20;

  if ((param_2 != 2) && (param_2 != 0x11)) {
    return 0;
  }
  uVar2 = *param_3;
  uStack_20 = param_4;
  mutex_lock(&DAT_c082ef50);
  if (_DAT_c084c0a0 == 0) {
    iVar3 = _DAT_c084c0a0;
  }
  else {
    iVar4 = param_2 + -2;
    iVar1 = _DAT_c084c0a0;
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    do {
      iVar3 = iVar1;
      dst_ifdown(iVar3,uVar2,iVar4);
      iVar1 = *(int *)(iVar3 + 0x50);
    } while (*(int *)(iVar3 + 0x50) != 0);
  }
  *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
  iVar1 = DAT_c082ef14;
  DAT_c082ef14 = 0;
  if (0x32 < DAT_c082ef18) {
    DAT_c082ef1c = 10;
    DAT_c082ef18 = 0x32;
    mod_delayed_work_on(1,0,&DAT_c082ef20);
  }
  __local_bh_enable_ip(0xc062eaaa,0x200);
  if (iVar3 == 0) {
    _DAT_c084c0a0 = iVar1;
  }
  else {
    *(int *)(iVar3 + 0x50) = iVar1;
  }
  if (iVar1 != 0) {
    param_2 = param_2 + -2;
    if (param_2 != 0) {
      param_2 = 1;
    }
    do {
      dst_ifdown(iVar1,uVar2,param_2);
      iVar1 = *(int *)(iVar1 + 0x50);
    } while (iVar1 != 0);
  }
  mutex_unlock(&DAT_c082ef50);
  return 0;
}
