// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80117d14
// 地址：0x80117d14
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80117d14(char *param_1,undefined4 param_2)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;

  puVar2 = DAT_80117d6c;
  cVar1 = *param_1;
  if (cVar1 == '\b') {
    (*DAT_80117d68)(param_2);
  }
  else if (cVar1 == '6') {
    (*DAT_80117d60)(6);
    (*DAT_80117d64)();
  }
  else if (cVar1 == '\x04') {
    uVar3 = *DAT_80117d6c;
    *DAT_80117d6c = DAT_80117d70 | uVar3;
    *puVar2 = uVar3 & DAT_80117d74;
    (*DAT_80117d78)(1);
  }
                    /* WARNING: Could not recover jumptable at 0x80117d42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
