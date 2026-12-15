// 功能：为 sysfs 修改准备属性副本：调用 alloc_workqueue_attrs 分配新属性并复制 wq 当前的 cpumask 与 nice。
// 名称：wq_sysfs_prep_attrs
// 地址：0xc042cfe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void wq_sysfs_prep_attrs(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)alloc_workqueue_attrs(0x24000c0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 0x50);
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
  }
  return;
}
