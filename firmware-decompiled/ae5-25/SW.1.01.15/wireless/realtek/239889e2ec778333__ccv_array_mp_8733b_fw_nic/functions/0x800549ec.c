// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800549ec
// 地址：0x800549ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80054ac0) overlaps instruction at (ram,0x80054abc)
    */

void FUN_800549ec(int param_1,uint param_2,byte param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;

  uVar4 = param_2;
  FUN_8005064c(param_2,s_config_phydm_read_txagc_8723f_80201148);
  if ((1 < uVar4) || (0x13 < param_3)) goto code_r0x80054af0;
  uVar4 = param_4 ^ 0xb;
  iVar1 = FUN_80054254(param_1,param_3);
  if (uVar4 == 0) {
    if (param_2 == 0) {
      uVar2 = 0x7f;
    }
    else {
      uVar2 = DAT_802019e0;
    }
LAB_80054a98:
    uVar4 = FUN_8004f0d0(0x4308,uVar2);
    uVar4 = uVar4 & 0xff;
  }
  else {
    uVar4 = 0;
    if (param_4 == 0xc) {
      if (param_2 == 0) {
        uVar2 = 0x7f00;
      }
      else {
        uVar2 = DAT_802019e4;
      }
      goto LAB_80054a98;
    }
  }
  if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
    uVar4 = uVar4 + iVar1;
  }
  FUN_8005064c(s_diff__d_ref__d_8020266c,iVar1,uVar4);
  uVar3 = 0;
  if (-1 < (int)(uVar4 + iVar1)) {
    uVar3 = uVar4 + iVar1 & 0xff;
  }
  if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(s_path__d_rate_index_0x_x___0x_x_8020267c,param_2,param_3,uVar3);
  }
code_r0x80054af0:
                    /* WARNING: Could not recover jumptable at 0x80054af8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
