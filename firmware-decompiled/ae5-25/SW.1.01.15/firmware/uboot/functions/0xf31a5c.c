// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3bb 处的操作。
// 名称：FUN_00f31a5c
// 地址：0xf31a5c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f31a5c(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  bool bVar6;

  iVar2 = *param_3;
  iVar3 = param_2;
  if (0x400 < param_2 + iVar2) {
    iVar3 = 0x400 - iVar2;
  }
  *param_3 = 0;
  do {
    iVar5 = *param_3;
    bVar4 = 0;
    *(undefined1 *)(param_1 + 0x3bb) = 0;
    do {
      bVar4 = bVar4 + 1;
      iVar1 = FUN_00f30ffc(*param_1,(int)param_1 + iVar5 + iVar2 + 0x836,iVar3 - iVar5,FUN_00f332f0,
                           param_1,param_2);
      bVar6 = bVar4 == 5;
      if (bVar4 < 6) {
        bVar6 = iVar1 == -1;
      }
    } while (bVar6);
    if (iVar1 < 0) {
      FUN_00f33de8("[CFCP] %s.L%d get_ring_buff length timeout %d\n","read_fix_len",0x70,iVar1);
      return iVar1;
    }
    iVar1 = iVar1 + *param_3;
    *param_3 = iVar1;
    if (iVar1 == iVar3) {
      return iVar1;
    }
  } while (iVar1 <= iVar3);
  FUN_00f33de8("[CFCP] %s.L%d ops->read error !!!! has_read_count(%d) > fix_length(%d)\n",
               "read_fix_len",0x7d,iVar1,iVar3);
  return -2;
}
