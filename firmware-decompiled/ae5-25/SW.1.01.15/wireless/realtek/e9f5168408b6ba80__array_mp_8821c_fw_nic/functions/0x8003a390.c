// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8003a390
// 地址：0x8003a390
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003a3c2) overlaps instruction at (ram,0x8003a3be)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8003a390(uint *param_1,byte param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_v1;
  int extraout_v1_00;
  uint uVar4;

  if ((_DAT_8003e370 & *param_1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f410,0x8003e090);
  }
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    FUN_80109dc8(param_1,0,0x18,_DAT_8003e4d4);
    if (param_2 < 0xf) {
      pcVar1 = (code *)(*DAT_802074d0)(0x808,_DAT_8003e30c,1);
      (*pcVar1)(0x454,0x80,0);
      pcVar1 = (code *)(*DAT_802074d0)(0xa80,*(undefined4 *)(extraout_v1 + -0x1ca8),0);
      iVar2 = (*pcVar1)(0x814,0xfc00,0xf);
      uVar4 = *(uint *)(iVar2 + -0x19b4);
      iVar2 = FUN_80031618(param_1,DAT_8020836d == '\0');
      uVar4 = FUN_80109e60(param_1,param_2,0x18,*(undefined4 *)(iVar2 + -0x1b2c),uVar4 & 0x80040000)
      ;
      if (uVar4 == 0) {
        FUN_80109a3c(param_1);
        uVar3 = FUN_8003a578();
        return uVar3;
      }
      if ((uVar4 & 1) != 0) goto code_r0x8003a57c;
    }
    else if (0x23 < param_2) {
      pcVar1 = (code *)(*DAT_802074d0)(0xa80,_DAT_8003e358,1);
      (*pcVar1)(0x454,0x80,1);
      pcVar1 = (code *)(*DAT_802074d0)(0x808,*(undefined4 *)(extraout_v1_00 + -0x1cf4),0);
      (*pcVar1)(0x814,0xfc00,0xf);
      uVar3 = FUN_8003a470(param_1,2);
      return uVar3;
    }
    uVar3 = 0;
  }
  else {
code_r0x8003a57c:
    uVar3 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}
