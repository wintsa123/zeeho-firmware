// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80050870
// 地址：0x80050870
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x8005096c) overlaps instruction at (ram,0x80050968)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050870(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;

  bVar1 = param_1[3];
  bVar2 = param_1[2];
  bVar3 = param_1[1];
  bVar4 = param_1[4];
  uVar6 = (*param_1 & 7) * 0x20;
  if (((_DAT_80207240 & 0x4000) != 0) && (4 < _DAT_80207244)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar7 = 0;
  FUN_800501d4();
  uVar8 = uVar6;
  do {
    if (uVar6 + 0x20 <= uVar8) {
LAB_80050988:
                    /* WARNING: Could not recover jumptable at 0x80050990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if ((1 << (uVar8 & 0x1f) &
        (uint)bVar2 * 0x100 + (uint)bVar1 * 0x10000 + (uint)bVar3 + (uint)bVar4 * 0x1000000) != 0) {
      (&DAT_80207b1c)[uVar7] = (char)uVar8;
      uVar7 = uVar7 + 1 & 0xff;
    }
    uVar5 = FUN_8005064c(s_Req_PER_CMD__Idx__bx__mid_bx_80201e10,uVar7,uVar8);
    if ((uVar7 == uVar5) || (uVar6 + 0x1f == uVar8)) {
      if (((_DAT_80207240 & 0x4000) == 0) || (_DAT_80207244 < 5)) {
        if (uVar7 == 0) goto LAB_80050988;
      }
      else {
        if (uVar7 == 0) goto LAB_80050988;
        FUN_8005064c(s_Req_PER_CMD__Idx__bx__Mid__bx____80201e30,uVar7,DAT_80207b1c,DAT_80207b1d,
                     DAT_80207b1e);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar8 = uVar8 + 1 & 0xff;
  } while( true );
}
