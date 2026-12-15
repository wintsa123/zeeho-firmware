// 功能：解绑 NCM 配置：调用 gether_cleanup 和 iap_unbind，取消并释放 IAP 请求队列中的所有 request 及数据缓冲，最后调用 iap_exit。
// 名称：ncm_function_unbind_config
// 地址：0xc0615ffc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ncm_function_unbind_config(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;

  printk(&DAT_c0777c64,"ncm_function_unbind_config",0x8e);
  gether_cleanup();
  printk(&DAT_c07638f4,"iap_unbind");
  disableIRQinterrupts();
  iVar1 = 0;
  for (piVar3 = _DAT_c084a830; piVar3 != (int *)&DAT_c084a830; piVar3 = (int *)*piVar3) {
    iVar1 = iVar1 + 1;
  }
  iVar2 = 0;
  for (puVar4 = _DAT_c084a9e0; puVar4 != (undefined4 *)&DAT_c084a9e0; puVar4 = (undefined4 *)*puVar4
      ) {
    iVar2 = iVar2 + 1;
  }
  printk(&DAT_c0779f00,iVar1,iVar2);
  while (_DAT_c084a9e0 != (undefined4 *)&DAT_c084a9e0) {
    iVar1 = usb_ep_dequeue(_DAT_c084a838,_DAT_c084a9e0 + -9);
    if (iVar1 != 0) {
      printk(&DAT_c0779f18);
    }
  }
  while (piVar3 = _DAT_c084a830, _DAT_c084a830 != (int *)&DAT_c084a830) {
    iVar1 = *_DAT_c084a830;
    piVar5 = (int *)_DAT_c084a830[1];
    *(int **)(iVar1 + 4) = piVar5;
    *piVar5 = iVar1;
    *piVar3 = 0x100;
    piVar3[1] = 0x200;
    printk(&DAT_c0779f34,0x1df,piVar3[-9]);
    kfree(piVar3[-9]);
    usb_ep_free_request(_DAT_c084a838,piVar3 + -9);
  }
  iap_exit();
  return;
}
