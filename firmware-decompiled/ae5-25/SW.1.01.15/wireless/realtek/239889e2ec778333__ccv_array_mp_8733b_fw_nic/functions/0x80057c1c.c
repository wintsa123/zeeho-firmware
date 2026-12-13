// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80057c1c
// 地址：0x80057c1c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057c1c(int param_1,int param_2,byte param_3)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_f8 [6];
  byte local_f2 [230];

  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 < 0xdb) {
      if (in_v0 != 0) {
        FUN_800579b8(local_f2,*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3),param_2,
                     param_3);
        local_f2[0] = local_f2[0] & 1 | *(char *)(param_1 + 1) << 1;
        local_f2[1] = 1;
        FUN_80057978(auStack_f8,local_f2,param_3 + 6);
        (*DAT_80200524)(param_1);
        FUN_80040e04();
      }
    }
    else {
      DAT_80202d44 = DAT_80202d44 + 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80057c9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
