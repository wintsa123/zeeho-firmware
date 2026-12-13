// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8005506c
// 地址：0x8005506c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800550fe) overlaps instruction at (ram,0x800550fc)
    */

void FUN_8005506c(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int extraout_v1;
  int extraout_v1_00;
  code *UNRECOVERED_JUMPTABLE;

  FUN_8005062c(param_1,s_config_phydm_parameter_init_8723_80201020);
  pcVar1 = (code *)FUN_800545bc();
  (*pcVar1)(0x180c,3,3);
  (*DAT_802004b0)(0x180c,*(undefined4 *)(extraout_v1 + 0x17e8),1);
  (*DAT_802004b0)(0x8c0,0x3ff0,0);
  pcVar1 = (code *)(*DAT_802004b0)(0x8c4,*(undefined4 *)(extraout_v1_00 + 0x14f4),1);
  iVar2 = (*pcVar1)(0x1c90,1,1);
  if (iVar2 == 0) {
    (*DAT_802004b0)(0x1c3c,3,0);
  }
  else {
    if (param_2 != 1) {
      if ((DAT_802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
        FUN_8005062c(s_Wrong_type___802027ec);
      }
      goto LAB_80055188;
    }
    (*DAT_802004b0)(0x1c3c,3,3);
  }
  FUN_80055030(param_1);
LAB_80055188:
                    /* WARNING: Could not recover jumptable at 0x80055190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
