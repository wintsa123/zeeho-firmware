// 功能：ADB 功能初始化：分配 ADB 函数结构和主设备结构（两次 kmem_cache_alloc），初始化 read_wq/write_wq 等待队列与请求链表头，保存全局 _DAT_c084a944，调用 misc_register 注册 ADB 字符设备；失败时 kfree 并打印。
// 名称：adb_function_init
// 地址：0xc05ded94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int adb_function_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,param_4,param_4);
  *(int *)(param_1 + 4) = iVar1;
  if ((iVar1 == 0) || (iVar1 = kmem_cache_alloc(_DAT_c084249c,0x24080c0), iVar1 == 0)) {
    iVar2 = -0xc;
  }
  else {
    __init_waitqueue_head(iVar1 + 0x94,"&dev->read_wq",&DAT_c084a9fc);
    __init_waitqueue_head(iVar1 + 0x9c,"&dev->write_wq",&DAT_c084a9fc);
    *(undefined4 *)(iVar1 + 0x88) = 0;
    *(undefined4 *)(iVar1 + 0x80) = 0;
    *(int *)(iVar1 + 0x90) = iVar1 + 0x8c;
    *(undefined4 *)(iVar1 + 0x84) = 0;
    *(int *)(iVar1 + 0x8c) = iVar1 + 0x8c;
    _DAT_c084a944 = iVar1;
    iVar2 = misc_register(&DAT_c082ac68);
    if (iVar2 != 0) {
      kfree(iVar1);
      printk(&DAT_c077902c);
    }
  }
  return iVar2;
}
