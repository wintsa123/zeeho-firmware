// 功能：检查设备是否在 usb_usual 忽略表中（按 idVendor、idProduct、bcdDevice 范围匹配），命中返回 -ENODEV。
// 名称：usb_usual_ignore_device
// 地址：0xc05ce908
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 usb_usual_ignore_device(int param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;

  psVar3 = (short *)&DAT_c084a6f0;
  iVar2 = *(int *)(param_1 + 0x20);
  sVar1 = _DAT_c084a6f0;
  while( true ) {
    if (sVar1 == 0) {
      return 0;
    }
    if ((((*(short *)(iVar2 + 0x140) == sVar1) && (psVar3[1] == *(short *)(iVar2 + 0x142))) &&
        ((ushort)psVar3[2] <= *(ushort *)(iVar2 + 0x144))) &&
       (*(ushort *)(iVar2 + 0x144) <= (ushort)psVar3[3])) break;
    psVar3 = psVar3 + 4;
    sVar1 = *psVar3;
  }
  return 0xfffffffa;
}
