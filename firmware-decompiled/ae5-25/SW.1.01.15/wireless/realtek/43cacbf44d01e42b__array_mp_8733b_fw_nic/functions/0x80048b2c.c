// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80048b2c
// 地址：0x80048b2c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80048b9e) overlaps instruction at (ram,0x80048b9a)
    */

void FUN_80048b2c(undefined1 param_1)

{
  byte bVar1;
  int iVar2;

  DAT_802071dd = 1;
  if ((DAT_80206d95 & 2) != 0) {
    DAT_80206d95 = DAT_80206d95 & 0xfd;
    bVar1 = (*DAT_80200584)(DAT_80206d95,1);
    DAT_80206d95 = DAT_80206d95 & 0xf7 | (bVar1 & 1) << 3;
  }
  FUN_80044064(param_1);
  if (((DAT_802051ef & 0x11) == 0x11) && ((DAT_80207074 & 2) != 0)) {
    DAT_80207074 = DAT_80207074 & 0xfd;
    bVar1 = (*DAT_80200584)(DAT_80207074,1);
    DAT_80207074 = DAT_80207074 & 0xfb | (bVar1 & 1) << 2;
    if ((bVar1 & 1) != 0) {
      DAT_8020709a = DAT_8020709a + '\x01';
    }
  }
  (*DAT_80200584)(DAT_80200584,1);
  iVar2 = FUN_80049654();
  (**(code **)(iVar2 + 0x718))(param_1);
  FUN_800577a8();
                    /* WARNING: Treating indirect jump as return */
  return;
}
