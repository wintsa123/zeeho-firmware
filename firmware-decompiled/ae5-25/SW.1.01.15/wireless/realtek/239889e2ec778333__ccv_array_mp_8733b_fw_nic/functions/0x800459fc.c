// 功能：功能未能确认。
// 名称：FUN_800459fc
// 地址：0x800459fc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800459fc(undefined4 param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = DAT_80201870;
  *DAT_80201870 = param_3 & 0xff | DAT_80201880 | (param_2 & 0x1ff) << 0x10;
  uVar2 = (*DAT_80200744)(1);
  *puVar1 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}
