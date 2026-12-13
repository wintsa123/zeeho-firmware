// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800447f4
// 地址：0x800447f4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80044916) overlaps instruction at (ram,0x80044912)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800447f4(undefined1 param_1)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  uint extraout_v1;
  uint uVar4;

  (*DAT_802001c4)(param_1);
  if ((DAT_80206d94 & 2) == 0) {
    _DAT_80207028 = _DAT_80207028 + 1;
    cVar1 = FUN_80044794(6);
    DAT_80206da1 = cVar1 + 1;
    DAT_80206d99 = DAT_80206d99 & 0xef;
    if (DAT_802051be < DAT_80206da1) {
      uVar4 = (uint)DAT_80200488 ^ 1;
      (*DAT_80200488)(DAT_802051d4);
      if (uVar4 == 0) {
        FUN_80042100();
        if ((extraout_v1 & 0xf0) == 0) {
          DAT_80206d94 = DAT_80206d94 & 0xdf;
        }
        else {
          DAT_80206da2 = DAT_80206da2 + 1;
          if (DAT_80206da2 < 2) {
            puVar2 = (undefined *)FUN_80044544(param_1);
          }
          else {
            DAT_80206d94 = DAT_80206d94 & 0xdf;
            DAT_80206da2 = 0;
            puVar2 = &DAT_80200000;
          }
          puVar2[0x6da1] = 0;
        }
      }
    }
  }
  else {
    DAT_80206d94 = DAT_80206d94 & 0xfd;
    DAT_80206d99 = DAT_80206d99 & 0xfd;
  }
  iVar3 = FUN_80044064(param_1);
  if (*(char *)(iVar3 + 0x6e4d) != '\0') {
    *(undefined1 *)(iVar3 + 0x6e4d) = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
