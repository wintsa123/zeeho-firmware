// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004f528
// 地址：0x8004f528
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004f5de) overlaps instruction at (ram,0x8004f5da)
    */

void FUN_8004f528(void)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint extraout_v1;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;

  bVar1 = *DAT_802015cc;
  *puRam80201b2c = *puRam80201b2c & 0x71ff | 0x8000;
  for (uVar5 = 0; (pcVar2 = DAT_80200218, (*DAT_80201824 & 0x100) != 0 && (uVar5 != 2000));
      uVar5 = uVar5 + 1 & uVar3) {
    if ((DAT_80206bb9 & 8) == 0) {
      DAT_80206bb9 = (DAT_80206bb9 & 8) - 5 & DAT_80206bb9;
      goto LAB_8004f648;
    }
    uVar3 = (*DAT_80200744)(1);
  }
  (*DAT_80200218)(DAT_80206bb4,1,5,8);
  iVar4 = FUN_8004f4f8(pcVar2);
  DAT_80206bb9 = DAT_80206bb9 & 0xfc | (byte)pcVar2[*(int *)(iVar4 + 0x1b30)] >> 5 & 3;
  (*DAT_80200214)(0x90,bVar1 & 0x6f,0x19);
  if ((extraout_v1 & 8) != 0) {
    *puRam80201a1c = 0x20;
    sRam80206bba = sRam80206bba + 1;
    DAT_80206bb9 = (byte)extraout_v1 | 4;
  }
LAB_8004f648:
                    /* WARNING: Could not recover jumptable at 0x8004f650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
