// 功能：释放 usbfs mmap 内存对象：递减引用计数，归零时从全局链表摘除、usb_free_coherent 释放内存并扣减内存统计和对象内存。
// 名称：dec_usb_memory_use_count
// 地址：0xc05c73d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dec_usb_memory_use_count(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;

  iVar2 = param_1[8];
  disableIRQinterrupts();
  *param_2 = *param_2 + -1;
  if ((param_1[3] != 0) || (param_1[2] != 0)) {
    return;
  }
  piVar4 = (int *)param_1[1];
  iVar3 = *param_1;
  *(int **)(iVar3 + 4) = piVar4;
  *piVar4 = iVar3;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  usb_free_coherent(*(undefined4 *)(iVar2 + 8),param_1[4],param_1[5],param_1[6]);
  HintPreloadData(0xc084a500);
  do {
    ExclusiveAccess(0xc084a500);
    bVar5 = _DAT_c084a500 < param_1[4] + 0x24U;
    bVar1 = (bool)hasExclusiveAccess(0xc084a500);
  } while (!bVar1);
  _DAT_c084a500 = _DAT_c084a500 - (param_1[4] + 0x24U);
  _DAT_c084a504 = _DAT_c084a504 - (uint)bVar5;
  kfree(param_1,0,0,param_4);
  return;
}
