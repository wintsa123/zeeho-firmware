// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80048b2c
// 地址：0x80048b2c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80048b9e) overlaps instruction at (ram,0x80048b9a)
    */

void FUN_80048b2c(undefined1 param_1)

{
  byte bVar1;
  int iVar2;

  DAT_802071f5 = 1;
  if ((DAT_80206dad & 2) != 0) {
    DAT_80206dad = DAT_80206dad & 0xfd;
    bVar1 = (*DAT_80200584)(DAT_80206dad,1);
    DAT_80206dad = DAT_80206dad & 0xf7 | (bVar1 & 1) << 3;
  }
  FUN_80044064(param_1);
  if (((DAT_80205207 & 0x11) == 0x11) && ((DAT_8020708c & 2) != 0)) {
    DAT_8020708c = DAT_8020708c & 0xfd;
    bVar1 = (*DAT_80200584)(DAT_8020708c,1);
    DAT_8020708c = DAT_8020708c & 0xfb | (bVar1 & 1) << 2;
    if ((bVar1 & 1) != 0) {
      DAT_802070b2 = DAT_802070b2 + '\x01';
    }
  }
  (*DAT_80200584)(DAT_80200584,1);
  iVar2 = FUN_80049654();
  (**(code **)(iVar2 + 0x718))(param_1);
  FUN_800577c8();
                    /* WARNING: Treating indirect jump as return */
  return;
}
