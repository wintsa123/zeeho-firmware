// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80054bf0
// 地址：0x80054bf0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80054c24) overlaps instruction at (ram,0x80054c20)
    */

undefined4 FUN_80054bf0(int param_1,undefined1 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8005062c(s__s_______>_8020262c,s_config_phydm_write_txagc_ref_872_802011a8);
  if (iVar1 == 0) {
    if (1 < param_3) {
      if ((DAT_802017e8 & *(uint *)(param_1 + 0x10)) == 0) {
        return 0;
      }
      uVar2 = FUN_8005062c(s_Unsupported_path___d__80202638,param_3);
      return uVar2;
    }
    if (param_4 == 0xb) {
      if (param_3 == 0) {
        uVar2 = 0x7f;
      }
      else {
        uVar2 = DAT_802019d8;
      }
      iVar1 = (*DAT_802004b0)(0x4308,uVar2,param_2);
      if ((*(uint *)(iVar1 + 0x17e8) & *(uint *)(param_1 + 0x10)) != 0) {
        param_4 = 0xb;
        goto LAB_80054d08;
      }
    }
    else {
      if (param_3 == 0) {
        uVar2 = 0x7f00;
      }
      else {
        uVar2 = DAT_802019dc;
      }
      iVar1 = (*DAT_802004b0)(0x4308,uVar2,param_2);
      if ((*(uint *)(iVar1 + 0x17e8) & *(uint *)(param_1 + 0x10)) != 0) {
LAB_80054d08:
        uVar2 = FUN_8005062c(s_path__d_rate_type__d__0x_x____0x_802026d0,param_3,param_4,0x4308,
                             param_2);
        return uVar2;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
