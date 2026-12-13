// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80033008
// 地址：0x80033008
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003316a) overlaps instruction at (ram,0x80033168)
    */
/* WARNING: Removing unreachable block (ram,0x800330ce) */
/* WARNING: Removing unreachable block (ram,0x800330d6) */
/* WARNING: Removing unreachable block (ram,0x800330f6) */
/* WARNING: Removing unreachable block (ram,0x800330fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80033008(int param_1)

{
  code *pcVar1;
  int iVar2;
  code *in_v1;
  int extraout_v1;
  code *pcVar3;
  byte bVar4;
  int unaff_s0;
  uint unaff_s1;
  uint in_stack_00000018;
  code *UNRECOVERED_JUMPTABLE;

  do {
    FUN_80109b3c(&DAT_80202e28,
                 *(undefined4 *)
                  (in_v1 + (unaff_s0 * 0x1f + in_stack_00000018 * 0xc + unaff_s1 + 0x3f6) * 4),
                 in_stack_00000018,in_v1[unaff_s1 + in_stack_00000018 * 0xc + param_1 + 0x1038]);
    unaff_s1 = unaff_s1 + 1 & 0xff;
    while( true ) {
      param_1 = unaff_s0 * 0x7c;
      in_v1 = FUN_80100000;
      if (unaff_s1 < *(byte *)(param_1 + -0x7fefefb0)) break;
      in_stack_00000018 = in_stack_00000018 + 1 & 0xff;
      if (-1 < (int)in_stack_00000018) {
        (*DAT_80207604)();
        (&DAT_802044e6)[extraout_v1 * 0x1e] = (&DAT_802044e6)[extraout_v1 * 0x1e] & 0xfe;
        bVar4 = (&DAT_802044e1)[unaff_s0 * 0x1e];
        pcVar3 = (code *)(bVar4 >> 5 & 1);
        if ((bVar4 >> 5 & 1) == 0) {
          pcVar3 = FUN_80100000;
          if (((bVar4 & 7) == 0) || ((bVar4 & 7) == 2)) {
            bVar4 = 0;
            pcVar3 = (code *)(uint)*(ushort *)(&DAT_802044e4 + unaff_s0 * 0x1e);
            pcVar1 = DAT_80207430;
            goto LAB_80033166;
          }
        }
        pcVar1 = (code *)&DAT_80200000;
LAB_80033166:
        iVar2 = (*pcVar1)(pcVar3,bVar4);
        iVar2 = (**(code **)(iVar2 + 0x75e8))(1);
        *(undefined1 *)(iVar2 + 0x44dc) = 0;
        (*DAT_802075f0)(0);
                    /* WARNING: Could not recover jumptable at 0x8003319e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      unaff_s1 = 0;
    }
  } while( true );
}
