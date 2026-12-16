// 功能：释放 usbfs 异步 URB 请求对象：释放 pid 与 cred、释放请求缓冲/URB 并扣减 usbfs 内存统计。
// 名称：free_async
// 地址：0xc05c7448
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_async(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  put_pid(*(undefined4 *)(param_1 + 0xc));
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __put_cred();
    }
  }
  iVar3 = *(int *)(param_1 + 0x24);
  if (0 < *(int *)(iVar3 + 0x50)) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar4 = iVar6 * 0x10;
        iVar6 = iVar6 + 1;
        uVar5 = *(uint *)(*(int *)(iVar3 + 0x48) + iVar4) & 0xfffffffc;
        if (uVar5 == 0) break;
        kfree(*(int *)(*(int *)(iVar3 + 0x48) + iVar4 + 4) +
              ((int)(uVar5 - _DAT_c08424f8) >> 5) * 0x1000 + 0x7f000000);
        iVar3 = *(int *)(param_1 + 0x24);
        if (*(int *)(iVar3 + 0x50) <= iVar6) goto LAB_c05c74c2;
      }
    } while (iVar6 < *(int *)(iVar3 + 0x50));
  }
LAB_c05c74c2:
  kfree(*(undefined4 *)(iVar3 + 0x48));
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 == 0) {
    kfree(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x40));
  }
  else {
    dec_usb_memory_use_count(iVar3,iVar3 + 0xc);
  }
  kfree(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x5c));
  usb_free_urb(*(undefined4 *)(param_1 + 0x24));
  HintPreloadData(0xc084a500);
  do {
    ExclusiveAccess(0xc084a500);
    bVar7 = _DAT_c084a500 < *(uint *)(param_1 + 0x2c);
    bVar1 = (bool)hasExclusiveAccess(0xc084a500);
  } while (!bVar1);
  _DAT_c084a500 = _DAT_c084a500 - *(uint *)(param_1 + 0x2c);
  _DAT_c084a504 = _DAT_c084a504 - (uint)bVar7;
  kfree(param_1,0,0,param_4);
  return;
}
