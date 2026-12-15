// 功能：配件功能初始化：kmem_cache_alloc 分配配件设备结构，初始化 read_wq/write_wq 等待队列、读/写/字符串请求链表头、定时器与状态字段，最后 misc_register 注册配件字符设备，失败时 kfree 并返回 -ENOMEM。
// 名称：accessory_function_init
// 地址：0xc05dec80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int accessory_function_init
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424c0,0x24080c0,param_3,0xc0842494,param_4);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    __init_waitqueue_head(iVar1 + 0x694,"&dev->read_wq",&DAT_c084a9fc);
    __init_waitqueue_head(iVar1 + 0x69c,"&dev->write_wq",&DAT_c084a9fc);
    *(undefined4 *)(iVar1 + 0x688) = 0;
    *(int *)(iVar1 + 0x68c) = iVar1 + 0x68c;
    *(int *)(iVar1 + 0x6f0) = iVar1 + 0x6f0;
    *(int *)(iVar1 + 0x690) = iVar1 + 0x68c;
    *(int *)(iVar1 + 0x6f4) = iVar1 + 0x6f0;
    *(int *)(iVar1 + 0x6f8) = iVar1 + 0x6f8;
    *(int *)(iVar1 + 0x700) = iVar1 + 0x700;
    *(int *)(iVar1 + 0x6fc) = iVar1 + 0x6f8;
    *(int *)(iVar1 + 0x704) = iVar1 + 0x700;
    *(undefined4 *)(iVar1 + 0x6bc) = 0xc05dec01;
    *(undefined4 *)(iVar1 + 0x6b0) = 0xffffffe0;
    *(int *)(iVar1 + 0x6b4) = iVar1 + 0x6b4;
    *(int *)(iVar1 + 0x6b8) = iVar1 + 0x6b4;
    init_timer_key(iVar1 + 0x6c0,0x200000,0);
    *(undefined4 *)(iVar1 + 0x6cc) = 0xc042c781;
    *(undefined4 *)(iVar1 + 0x6ec) = 0xc05dee3d;
    *(undefined4 *)(iVar1 + 0x6e0) = 0xffffffe0;
    *(int *)(iVar1 + 0x6d0) = iVar1 + 0x6b0;
    *(int *)(iVar1 + 0x6e4) = iVar1 + 0x6e4;
    *(int *)(iVar1 + 0x6e8) = iVar1 + 0x6e4;
    _DAT_c084a940 = iVar1;
    iVar2 = misc_register(&DAT_c082ac40);
    if (iVar2 != 0) {
      kfree(iVar1);
      printk(&DAT_c0778ff8);
    }
  }
  return iVar2;
}
