// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80111dc4
// 地址：0x80111dc4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80111dc4(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;

  if ((*(byte *)(DAT_80111e18 + 1) & 0x1c) == 4) {
    iVar1 = (*DAT_80111e1c)(0xff);
    if (iVar1 == 0x20) {
      uVar3 = 3;
      uVar2 = 0xc44;
    }
    else {
      uVar3 = 2;
      uVar2 = 0xc48;
    }
    (*DAT_80111e24)(1,0xfa,uVar2,30000,1,PTR_DAT_80111e20,uVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x80111e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
