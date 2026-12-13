// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80056674
// 地址：0x80056674
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800566d0) overlaps instruction at (ram,0x800566ce)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80056674(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  if ((DAT_802070b5 & 3) == 0) {
    DAT_802070b6 = DAT_802070b6 + 1;
    if ((uint)DAT_802070b6 < (uint)(DAT_802070b5 >> 2)) {
      return (uint)(DAT_802070b5 >> 2);
    }
  }
  else {
    iVar3 = (*DAT_8020024c)(0x800565cd,0,6,1,0);
    if (*(char *)(iVar3 + 0x70b6) == '\0') {
      bVar2 = *(byte *)(iVar3 + 0x70b5) >> 2;
    }
    else {
      if ((*(byte *)(iVar3 + 0x70b5) & 3) == 3) {
        uVar5 = 0x34;
      }
      else {
        uVar5 = 0x66;
      }
      iVar3 = (*DAT_8020024c)(0x80056675,0,uVar5,1,0);
      bVar2 = *(char *)(iVar3 + 0x70b6) - 1;
    }
    *(byte *)(iVar3 + 0x70b6) = bVar2;
  }
  if ((DAT_80205207 & 1) == 0) {
    _DAT_802046a4 = *DAT_80201a04 & DAT_80201580;
    _DAT_802070e0 = _DAT_802046a4;
    if ((_DAT_802046a4 & 0x10) == 0) {
      uVar4 = *DAT_80201a0c & 0xfc;
      *DAT_80201a0c = (byte)uVar4;
    }
    else {
      uVar4 = *DAT_80201a0c | 3;
      *DAT_80201a0c = (byte)uVar4;
    }
  }
  else {
    DAT_8020708c = DAT_8020708c | 0x80;
    bVar2 = 0;
    DAT_8020708f = 0;
    if ((DAT_80205207 & 4) != 0) {
      if (DAT_802070a8 < DAT_802070a9) {
        cVar1 = FUN_800464e0();
        bVar2 = cVar1 + 1;
      }
      else {
        *DAT_80201a08 = _DAT_802070a0;
      }
      DAT_802070a8 = bVar2;
    }
    uVar4 = DAT_802006f8;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar4;
}
