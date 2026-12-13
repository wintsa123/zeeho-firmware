// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80054084
// 地址：0x80054084
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8005412e) overlaps instruction at (ram,0x8005412a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80054084(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;

  puVar4 = (undefined *)0x80205120;
  DAT_80207570 = *param_1 >> 7;
  uVar6 = (*param_1 & 0x60) >> 5;
  uVar7 = *param_1 & 0x1f;
  uVar3 = *(undefined2 *)(param_1 + 1);
  bVar1 = param_1[3];
  bVar2 = param_1[4];
  if (((_DAT_80207228 & 0x80) == 0) || (_DAT_8020722c < 5)) {
    puVar4 = &DAT_80200000;
  }
  FUN_8005062c(s_phydm_C2HHDL_mcc_dm__en__bx__typ_802025cc,puVar4[0x2450],uVar6);
  iVar5 = FUN_80054034();
  if (iVar5 == 0) {
    FUN_8005062c(uVar7,uVar7,uVar3,bVar1,bVar2);
  }
  else if (uVar6 == 1) {
    FUN_8005062c(s_reg_id__bx__reg___wx__val__bx____802025f4,uVar7,uVar3,bVar1,bVar2);
  }
  else if (uVar6 == 3) {
    FUN_8005062c(*(ushort *)(param_1 + 1) & 0x3ff,*(ushort *)(param_1 + 1) & 0x3ff,
                 *(ushort *)(param_1 + 3) & 0x3ff);
    FUN_80053ed0();
  }
                    /* WARNING: Could not recover jumptable at 0x800541e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
