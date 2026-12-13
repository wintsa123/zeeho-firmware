// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800563b4
// 地址：0x800563b4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8005647e) overlaps instruction at (ram,0x8005647c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800563b4(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;

  DAT_802070a1 = DAT_802070a1 + '\x01';
  if ((char)(DAT_802070a2 + '\x14') == DAT_802070a1) {
    DAT_802070a2 = DAT_802070a1;
  }
  iVar2 = (*DAT_802006e0)(1);
  iVar2 = (**(code **)(iVar2 + 0x6d8))(1);
  iVar2 = (**(code **)(iVar2 + 0x6dc))(1);
  puVar1 = DAT_80201a04;
  if ((*(byte *)(iVar2 + 0x51f3) & 2) != 0) {
    *DAT_80201a04 = *DAT_80201a04 & 0xffffefff;
    *puVar1 = *puVar1 & DAT_80201888;
  }
  DAT_80207077 = 0;
  uVar3 = DAT_80201a18 ^ _DAT_802051f0 & DAT_80201a18;
  DAT_80207075 = DAT_80207075 | 0x10;
  (*DAT_8020024c)(DAT_802006e8,uVar3,DAT_8020709c >> 1,1,uVar3);
  _DAT_80207094 = DAT_80200590;
  (*DAT_80200590)(DAT_8020520b & 7,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}
