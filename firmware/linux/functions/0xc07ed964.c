// 功能：初始化 Android logger 日志驱动：用 vmalloc 分配 256KB 日志缓冲区，分配并初始化 logger 结构、名称与等待队列，挂入设备链表并注册杂项设备。
// 名称：logger_init
// 地址：0xc07ed964
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int logger_init(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  iVar2 = vmalloc(0x40000);
  if (iVar2 == 0) {
    iVar4 = -0xc;
  }
  else {
    piVar3 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
    if (piVar3 == (int *)0x0) {
      iVar4 = -0xc;
    }
    else {
      *piVar3 = iVar2;
      piVar3[1] = 0xff;
      iVar4 = kstrdup("log_main",0x24000c0);
      piVar3[2] = iVar4;
      if (iVar4 == 0) {
        iVar4 = -0xc;
      }
      else {
        piVar3[6] = 0;
        piVar3[3] = (int)&DAT_c06f76e4;
        __init_waitqueue_head(piVar3 + 0xb,"&log->wq",&DAT_c084b278);
        piVar3[0xd] = (int)(piVar3 + 0xd);
        piVar3[0xe] = (int)(piVar3 + 0xd);
        __mutex_init(piVar3 + 0xf,"&log->mutex",&DAT_c084b278);
        piVar5 = piVar3 + 0x15;
        piVar3[0x12] = 0;
        piVar3[0x13] = 0;
        piVar1 = DAT_c082dddc;
        piVar3[0x15] = (int)piVar5;
        piVar3[0x14] = 0x40000;
        DAT_c082dddc = piVar5;
        piVar3[0x15] = (int)&DAT_c082ddd8;
        piVar3[0x16] = (int)piVar1;
        *piVar1 = (int)piVar5;
        iVar4 = misc_register(piVar3 + 1);
        if (iVar4 == 0) {
          printk(&DAT_c07810c8,(uint)piVar3[0x14] >> 10,piVar3[2]);
          return 0;
        }
        printk(&DAT_c0781090,piVar3[2]);
      }
      kfree(piVar3);
    }
    vfree(iVar2);
  }
  return iVar4;
}
