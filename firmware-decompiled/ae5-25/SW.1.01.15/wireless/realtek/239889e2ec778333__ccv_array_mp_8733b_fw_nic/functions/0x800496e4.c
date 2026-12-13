// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800496e4
// 地址：0x800496e4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800496e4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_40 [4];
  code *pcStack_3c;

  iVar1 = func_0x80017660(auStack_40,0,0x2c);
  if (iVar1 != 0) {
    uVar2 = FUN_800494cc();
    FUN_800496c0(auStack_40);
    if (pcRam80200220 == (code *)0x0) {
      if (pcStack_3c == (code *)0x0) goto code_r0x8004972a;
      param_1 = 0;
    }
    else {
      (*pcRam80200220)();
      if (pcStack_3c == (code *)0x0) goto code_r0x8004972a;
    }
    (*pcStack_3c)(param_1,uVar2);
  }
code_r0x8004972a:
                    /* WARNING: Could not recover jumptable at 0x80049730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
