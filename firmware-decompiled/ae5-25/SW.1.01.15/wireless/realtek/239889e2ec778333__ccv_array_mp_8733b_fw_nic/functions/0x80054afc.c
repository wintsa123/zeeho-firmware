// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80054afc
// 地址：0x80054afc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80054b54) overlaps instruction at (ram,0x80054b50)
    */

undefined4
FUN_80054afc(int param_1,char param_2,char param_3,char param_4,char param_5,byte param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = (uint)param_6;
  iVar1 = FUN_8005064c(s__s_______>_80202648,s_config_phydm_write_txagc_diff_87_8020118c);
  if (iVar1 == 0) {
    if (0x13 < uVar3) {
      if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
        return 0;
      }
      uVar2 = FUN_8005064c(s_Unsupported_rate_802026b8);
      return uVar2;
    }
    uVar4 = ((int)param_3 & 0x7fU) << 8 | (int)param_2 & 0x7fU | ((int)param_4 & 0x7fU) << 0x10 |
            ((int)param_5 & 0x7fU) << 0x18;
    iVar1 = (*DAT_802004b0)((uVar3 & 0xfffffffc) + 0x3a00,0xffffffff,uVar4);
    if ((*(uint *)(iVar1 + 0x17f0) & *(uint *)(param_1 + 0x10)) != 0) {
      uVar2 = FUN_8005064c(s_rate_index_0x_x__0x_x____0x_x_802026cc,uVar3,uVar3 + 0x3a00,uVar4);
      return uVar2;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
