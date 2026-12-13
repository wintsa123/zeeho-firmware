// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80114cdc
// 地址：0x80114cdc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80114cdc(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  iVar3 = DAT_80114d24;
  puVar2 = DAT_80114d20;
  *(undefined2 *)(DAT_80114d24 + 0x18) = *DAT_80114d20;
  *(undefined2 *)(iVar3 + 0x1a) = puVar2[1];
  uVar1 = puVar2[3];
  *(undefined2 *)(iVar3 + 0x1c) = puVar2[2];
  *(undefined2 *)(iVar3 + 0x1e) = uVar1;
  *(undefined1 *)(iVar3 + 0x17c) = 0;
  if (*(int *)(iVar3 + 4) == 0) {
    (*DAT_80114d28)(*(undefined1 *)(iVar3 + 0x16a));
  }
  if (param_2 == '\0') {
    (*DAT_80114d2c)(0);
  }
                    /* WARNING: Could not recover jumptable at 0x80114d1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
