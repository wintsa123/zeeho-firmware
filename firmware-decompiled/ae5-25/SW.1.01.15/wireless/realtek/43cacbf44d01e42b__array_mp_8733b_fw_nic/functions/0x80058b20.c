// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80058b20
// 地址：0x80058b20
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80058c1c) overlaps instruction at (ram,0x80058c1a)
    */

void FUN_80058b20(void)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  char extraout_v1;
  int extraout_v1_00;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_68 [32];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined1 local_36;
  undefined1 local_35;
  byte local_34;
  uint local_18;

  local_18 = DAT_80206bc4 >> 1 & 0xf;
  if (DAT_80206bc8 != '\x03') {
    func_0x800176bc(&local_48,0,0x2c);
    local_38 = *(undefined2 *)(&DAT_80206bd4 + extraout_v1_00 * 0xc);
    local_36 = 1;
    local_35 = 0xff;
    local_48 = 0x80059119;
    local_44 = 0x8004ba2d;
    local_34 = (&DAT_80206bd0)[extraout_v1_00 * 0xc] & 0xf;
    for (uVar3 = 0; uVar3 < 0x1c; uVar3 = uVar3 + 1) {
      local_68[uVar3] = *(undefined1 *)((int)&local_38 + uVar3);
    }
    uVar3 = local_18;
    uVar2 = FUN_8004940c(0x80059119,local_18,local_40,local_3c);
    iVar1 = uVar3 * 0xc;
    *(undefined1 *)(iVar1 + -0x7fdf942a) = uVar2;
    if (*(char *)(iVar1 + -0x7fdf942a) != '\0') {
      *(byte *)(iVar1 + -0x7fdf942d) = *(byte *)(iVar1 + -0x7fdf942d) | 1;
    }
    iVar1 = local_18 * 0xc;
    *(byte *)(iVar1 + -0x7fdf942d) =
         *(byte *)(iVar1 + -0x7fdf942d) & 0xf1 |
         ((*(byte *)(iVar1 + -0x7fdf942d) >> 1 & 7) + 1 & 7) << 1;
    (*DAT_80200714)((byte)(&DAT_80206bd0)[iVar1] >> 4);
    DAT_80206bc8 = extraout_v1;
  }
                    /* WARNING: Could not recover jumptable at 0x80058c2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
