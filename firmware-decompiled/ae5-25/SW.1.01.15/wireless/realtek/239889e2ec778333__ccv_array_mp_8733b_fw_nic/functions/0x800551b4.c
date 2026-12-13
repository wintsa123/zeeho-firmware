// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800551b4
// 地址：0x800551b4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8005556e) overlaps instruction at (ram,0x8005556a)
    */

undefined4 FUN_800551b4(int param_1,uint param_2,code *param_3)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int extraout_v1;
  uint extraout_v1_00;
  int extraout_v1_01;
  uint extraout_v1_02;
  undefined *extraout_v1_03;
  undefined *puVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint local_1c;

  param_2 = param_2 & 0xff;
  iVar3 = FUN_8005064c(s__s_______>_80202648,s_config_phydm_switch_bandwidth_87_8020104c);
  if (iVar3 != 0) {
    if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
      return 1;
    }
    return 1;
  }
  if ((code *)0x6 < param_3) {
    return 0;
  }
  if (param_3 == (code *)0x0) {
    bVar1 = param_2 < 2;
LAB_80055226:
    if (!bVar1) {
      return 0;
    }
  }
  else if (param_3 == (code *)0x1) {
    bVar1 = param_2 < 3;
    goto LAB_80055226;
  }
  uVar8 = FUN_80054f2c(param_1,0,0x18,DAT_802015e0);
  local_1c = (uint)uVar8 & -(int)((ulonglong)uVar8 >> 0x20);
  if (param_3 == (code *)0x1) {
    pcVar4 = (code *)(*DAT_802004b0)(0x9b0,0xf,5);
    iVar3 = (*pcVar4)(0x9b0,0xc0,0);
    (*DAT_802004b0)(0x9b0,0xff00,iVar3 << 4 | param_2);
    (*DAT_802004b0)(0xcbc,*(undefined4 *)(extraout_v1_01 + 0x18a4),1);
    FUN_80054258(param_1,4);
    FUN_80054278();
    local_1c = extraout_v1_02 | 0x800;
  }
  else if ((param_3 == (code *)0x0) || (param_3 + -5 < (code *)0x2)) {
    if (param_3 == (code *)0x5) {
      pcVar4 = (code *)(*DAT_802004b0)(0x810,0x3ff0,0x19b);
      pcVar4 = (code *)(*pcVar4)(0x9b0,0xffc0,1);
      pcVar4 = (code *)(*pcVar4)(0x9b4,0x700,1);
    }
    else if (param_3 == (code *)0x6) {
      pcVar4 = (code *)(*DAT_802004b0)(0x810,0x3ff0,0x19b);
      pcVar4 = (code *)(*pcVar4)(0x9b0,0xffc0,2);
      pcVar4 = (code *)(*pcVar4)(0x9b4,0x700,2);
    }
    else {
      pcVar4 = param_3;
      if (param_3 == (code *)0x0) {
        pcVar4 = (code *)(*DAT_802004b0)(0x810,0x3ff0,0x19b);
        pcVar4 = (code *)(*pcVar4)(0x9b0,0xffc0,0);
        pcVar4 = (code *)(*pcVar4)(0x9b4,0x700,3);
      }
    }
    (*pcVar4)();
    (*DAT_802004b0)(0x9b0,0xf,0);
    (*DAT_802004b0)(0xcbc,*(undefined4 *)(extraout_v1 + 0x18a4),0);
    FUN_80054258(param_1,5);
    FUN_80054278();
    local_1c = extraout_v1_00 | 0xc00;
  }
  else if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(s_Fail_to_switch_bw__bw__d__pri_ch_80202860,param_3,param_2);
    puVar6 = extraout_v1_03;
    goto code_r0x8005544c;
  }
  puVar6 = &DAT_80200000;
code_r0x8005544c:
  iVar3 = FUN_80054e64(0x80207230,0,0x18,*(undefined4 *)(puVar6 + 0x15e0),local_1c);
  puVar2 = DAT_802015c0;
  puVar7 = *(uint **)(iVar3 + 0x15bc);
  *puVar7 = *puVar7 | 0x10;
  *DAT_802015c0 = *puVar2 & 0xfffffffb;
  *puVar7 = *puVar7 & 0xffffffef;
  (*DAT_80200744)(0xfa);
  FUN_80054f2c(param_1,0,0x18,DAT_802015e0);
  puVar2 = DAT_802015c0;
  *puVar7 = *puVar7 | 0x10;
  *DAT_802015c0 = *puVar2 & 0xfffffffb;
  *puVar7 = *puVar7 & 0xffffffef;
  uVar5 = (*DAT_80200744)(0xfa);
  iVar3 = FUN_80054e64(0x80207230,1,0x18,DAT_802015e0,uVar5);
  if (iVar3 == -1) {
                    /* WARNING: Treating indirect jump as return */
    return 0;
  }
  FUN_8005064c(param_1,param_3,param_2);
  FUN_80055050(param_1);
  uVar5 = FUN_800549a4();
  return uVar5;
}
