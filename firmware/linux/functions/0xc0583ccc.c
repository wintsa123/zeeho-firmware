// 功能：初始化 device_private 辅助结构：分配私有块、建立父子关系和 async 链表头。
// 名称：device_private_init
// 地址：0xc0583ccc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 device_private_init(int param_1)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  *(int *)(iVar1 + 0x48) = param_1;
  klist_init(iVar1,0xc058302d,0xc058313d);
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(iVar1 + 0x40) = iVar1 + 0x40;
  *(int *)(iVar1 + 0x44) = iVar1 + 0x40;
  return 0;
}
