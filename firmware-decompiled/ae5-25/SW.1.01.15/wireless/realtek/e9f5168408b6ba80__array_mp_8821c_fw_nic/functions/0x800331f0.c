// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800331f0
// 地址：0x800331f0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003329c) overlaps instruction at (ram,0x80033298)
    */

void FUN_800331f0(void)

{
  char extraout_v1;
  uint uVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = DAT_802044d8 >> 1 & 0xf;
  if (DAT_802044dc != '\x03') {
    iVar2 = uVar1 * 0x1e;
    iVar3 = -0x7fdfffff;
    (*DAT_80207430)(*(undefined2 *)(&DAT_802044e4 + iVar2),1,0xff,
                    (byte)FUN_80100000[(uVar1 + 0x7e8) * 2 + 2] & 0xf);
    if (iVar3 == 0) {
      (&DAT_802044e6)[iVar2] = (&DAT_802044e6)[iVar2] | 1;
    }
    iVar2 = (uVar1 + 0x7e8) * 2;
    FUN_80100000[iVar2 + 2] =
         (code)((byte)FUN_80100000[iVar2 + 2] & 0x8f |
               (((byte)FUN_80100000[iVar2 + 2] >> 4 & 7) + 1 & 7) << 4);
    FUN_801031cc((byte)FUN_80100000[iVar2 + 3] & 0xf);
    DAT_802044dc = extraout_v1;
  }
                    /* WARNING: Could not recover jumptable at 0x800332ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
