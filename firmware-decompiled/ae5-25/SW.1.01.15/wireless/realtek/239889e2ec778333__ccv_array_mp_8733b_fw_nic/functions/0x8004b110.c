// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004b110
// 地址：0x8004b110
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004b110(void)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  *DAT_8020180c = 0x8004b111;
  uVar2 = 0;
  do {
    if (*DAT_80201c44 == 0) {
LAB_8004b17a:
                    /* WARNING: Could not recover jumptable at 0x8004b180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (uVar2 == 0x3e9) {
      *DAT_80201840 = *DAT_80201840 | 0x20;
      _DAT_80206ba4 = _DAT_80206ba4 | 0x20;
      goto LAB_8004b17a;
    }
    uVar1 = (*DAT_80200744)(0x32);
    uVar2 = uVar2 + 1 & uVar1;
  } while( true );
}
