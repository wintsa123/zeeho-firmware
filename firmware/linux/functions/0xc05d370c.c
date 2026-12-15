// 功能：清除 HwState_UDC。
// 名称：clearHwState_UDC
// 地址：0xc05d370c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d37a6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clearHwState_UDC(void)

{
  int iVar1;
  int iVar2;

  iVar1 = _DAT_c084a708;
  DataSynchronizationBarrier(0xf);
  if (-1 < *(int *)(_DAT_c084a708 + 0x30)) {
LAB_c05d3722:
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084a708 + 0x300) = 0xefffffff;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084a708 + 0x114) = 8;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084a708 + 0x114) = 0;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084a708 + 0x104) = 0x3cf0000;
    return;
  }
  DAT_c084a70c = 0;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x30) = *(uint *)(_DAT_c084a708 + 0x30) | 0x20000000;
  do {
    iVar2 = 0x493e1;
    do {
      DataSynchronizationBarrier(0xf);
      if (*(int *)(iVar1 + 0x30) << 1 < 0) goto LAB_c05d3722;
      iVar2 = iVar2 + -1;
      iVar1 = _DAT_c084a708;
    } while (iVar2 != 0);
  } while( true );
}
