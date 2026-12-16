// 功能：为 vcs 文件分配 poll 私有数据：kmem_cache_alloc 分配、记录设备号、初始化等待队列并注册 vcs_notifier，再挂到 file->private_data，失败或已存在时清理。
// 名称：vcs_poll_data_get.part.0
// 地址：0xc055be8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * vcs_poll_data_get_part_0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar1[3] = *(uint *)(*(int *)(param_1 + 0x10) + 0x2c) & 0x7f;
    __init_waitqueue_head(puVar1 + 5,"&poll->waitq",&DAT_c0848320);
    *puVar1 = 0xc055be39;
    iVar2 = register_vt_notifier(puVar1);
    if (iVar2 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x78);
      if (puVar3 == (undefined4 *)0x0) {
        *(undefined4 **)(param_1 + 0x78) = puVar1;
        return puVar1;
      }
      unregister_vt_notifier(puVar1);
      kfree(puVar1);
    }
    else {
      puVar3 = (undefined4 *)0x0;
      kfree(puVar1);
    }
  }
  return puVar3;
}
