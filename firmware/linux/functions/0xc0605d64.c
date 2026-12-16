// 功能：分配并初始化 hid_device：slab 分配、device_initialize、初始化锁与等待队列、设置默认总线与 quirks 并初始化报告结构。
// 名称：hid_allocate_device
// 地址：0xc0605d64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hid_allocate_device(void)

{
  int iVar1;
  byte bVar2;
  bool bVar3;

  iVar1 = kmem_cache_alloc(_DAT_c08424c4,0x24080c0);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    device_initialize(iVar1 + 0xc88);
    bVar2 = *(byte *)(iVar1 + 0xcdc);
    *(undefined4 *)(iVar1 + 0xdb0) = 0xc06050f1;
    bVar3 = -1 < (int)((uint)bVar2 << 0x1d);
    if (bVar3) {
      bVar2 = bVar2 | 2;
    }
    *(undefined **)(iVar1 + 0xcc8) = &DAT_c082ce70;
    if (bVar3) {
      *(byte *)(iVar1 + 0xcdc) = bVar2;
    }
    hid_close_report(iVar1);
    __init_waitqueue_head(iVar1 + 0xf20,"&hdev->debug_wait",&DAT_c084b0ac);
    *(int *)(iVar1 + 0xf18) = iVar1 + 0xf18;
    *(int *)(iVar1 + 0xf1c) = iVar1 + 0xf18;
    *(int *)(iVar1 + 0xc70) = iVar1 + 0xc70;
    *(int *)(iVar1 + 0xc74) = iVar1 + 0xc70;
    *(undefined4 *)(iVar1 + 0xc6c) = 1;
    *(undefined4 *)(iVar1 + 0xc78) = 1;
    *(int *)(iVar1 + 0xc7c) = iVar1 + 0xc7c;
    *(int *)(iVar1 + 0xc80) = iVar1 + 0xc7c;
  }
  return iVar1;
}
