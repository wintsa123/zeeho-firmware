// 功能：功能未能确认；可见将 2 写入 DAT_8020487c 的操作。
// 名称：FUN_80057e18
// 地址：0x80057e18
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80057e18(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  uint local_18 [3];

  local_18[0] = 0;
  piVar1 = &DAT_80202d00;
  uVar2 = 0;
  do {
    if (*piVar1 != 0) {
      local_18[0] = local_18[0] | 1 << (uVar2 & 0x1f);
    }
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 != 6);
  DAT_8020487c = 2;
  DAT_8020487d = 0;
  _DAT_8020487e = 4;
  iVar3 = 4;
  (*DAT_80200178)(0x80204880,local_18,4);
  FUN_80057c1c(param_2,&DAT_8020487c,iVar3 + 4U & 0xff,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
