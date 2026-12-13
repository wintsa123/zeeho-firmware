// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004acd8
// 地址：0x8004acd8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004ad80) overlaps instruction at (ram,0x8004ad7e)
    */

void FUN_8004acd8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *extraout_v1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uStack_108;
  undefined1 auStack_104 [2];
  undefined1 uStack_102;
  undefined1 uStack_101;
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [220];
  char *pcStack_18;

  iVar2 = (param_1 & 0xff) * 0x10;
  pcStack_18 = (char *)(iVar2 + iRam80201bbc);
  if (-1 < *pcStack_18) {
    param_4 = unaff_retaddr;
  }
  auStack_104[0] = 0xff;
  uStack_102 = 0xf;
  uStack_101 = 0x10;
  uStack_108 = *(undefined4 *)(iVar2 + DAT_80201934);
  iVar1 = (*DAT_80200178)(auStack_100,&uStack_108,4,param_4);
  uStack_108 = *(undefined4 *)(iVar2 + *(int *)(iVar1 + 0x1bc0));
  (*DAT_80200178)(auStack_fc,&uStack_108,4);
  uStack_108 = *extraout_v1;
  iVar1 = (*DAT_80200178)(auStack_f8,&uStack_108,4);
  uStack_108 = *(undefined4 *)(iVar2 + *(int *)(iVar1 + 0x1bc4));
  iVar2 = (*DAT_80200178)(auStack_f4,&uStack_108,4);
  (**(code **)(iVar2 + 0x524))(auStack_104);
                    /* WARNING: Treating indirect jump as return */
  return;
}
