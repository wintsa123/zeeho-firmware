// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800563d4
// 地址：0x800563d4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8005649e) overlaps instruction at (ram,0x8005649c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800563d4(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;

  DAT_802070b9 = DAT_802070b9 + '\x01';
  if ((char)(DAT_802070ba + '\x14') == DAT_802070b9) {
    DAT_802070ba = DAT_802070b9;
  }
  iVar2 = (*DAT_802006e0)(1);
  iVar2 = (**(code **)(iVar2 + 0x6d8))(1);
  iVar2 = (**(code **)(iVar2 + 0x6dc))(1);
  puVar1 = DAT_80201a0c;
  if ((*(byte *)(iVar2 + 0x520b) & 2) != 0) {
    *DAT_80201a0c = *DAT_80201a0c & 0xffffefff;
    *puVar1 = *puVar1 & DAT_80201890;
  }
  DAT_8020708f = 0;
  uVar3 = DAT_80201a20 ^ _DAT_80205208 & DAT_80201a20;
  DAT_8020708d = DAT_8020708d | 0x10;
  (*DAT_8020024c)(DAT_802006e8,uVar3,DAT_802070b4 >> 1,1,uVar3);
  _DAT_802070ac = DAT_80200590;
  (*DAT_80200590)(DAT_80205223 & 7,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}
