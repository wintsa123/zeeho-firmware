// 功能：初始化 sysrq input 处理句柄：分配结构并设名 "sysrq"、event 回调、work/timer，注册 input_handle 并打开输入设备，失败回滚
// 名称：sysrq_connect
// 地址：0xc0559b90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sysrq_connect(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    *(undefined4 *)(iVar1 + 0x10) = param_1;
    *(int *)iVar1 = iVar1;
    *(undefined4 *)(iVar1 + 0x30) = 0xc0559b21;
    *(char **)(iVar1 + 8) = "sysrq";
    *(undefined4 *)(iVar1 + 0x24) = 0xffffffe0;
    *(int *)(iVar1 + 0x28) = iVar1 + 0x28;
    *(int *)(iVar1 + 0x2c) = iVar1 + 0x28;
    init_timer_key(iVar1 + 0x110,0,0);
    *(int *)(iVar1 + 0x120) = iVar1;
    *(undefined4 *)(iVar1 + 0x11c) = 0xc0559b09;
    iVar2 = input_register_handle(iVar1);
    if (iVar2 == 0) {
      iVar2 = input_open_device(iVar1);
      if (iVar2 == 0) {
        return 0;
      }
      printk(&DAT_c07648f0,iVar2);
      input_unregister_handle(iVar1);
    }
    else {
      printk(&DAT_c07648b4,iVar2);
    }
    kfree(iVar1);
  }
  return iVar2;
}
