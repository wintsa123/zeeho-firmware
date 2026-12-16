// 功能：注销队列的 bsg 设备：加锁从 idr 删除 minor、移除 sysfs 链接、device_unregister 并 put_device。
// 名称：bsg_unregister_queue
// 地址：0xc05292bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void bsg_unregister_queue(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if (*(int *)(param_1 + 0x3a8) == 0) {
    return;
  }
  mutex_lock(&DAT_c081cb18);
  idr_remove(&DAT_c0847f9c,*(undefined4 *)(param_1 + 0x3b0));
  if (*(int *)(param_1 + 0x22c) != 0) {
    sysfs_remove_link(param_1 + 0x214,&DAT_c07613c4);
  }
  device_unregister(*(undefined4 *)(param_1 + 0x3a8));
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  piVar3 = (int *)(param_1 + 0x3b8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    mutex_unlock(&DAT_c081cb18);
    return;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x3ac);
  if (*(code **)(param_1 + 0x3bc) != (code *)0x0) {
    (**(code **)(param_1 + 0x3bc))(uVar4);
  }
  put_device(uVar4);
  mutex_unlock(&DAT_c081cb18);
  return;
}
