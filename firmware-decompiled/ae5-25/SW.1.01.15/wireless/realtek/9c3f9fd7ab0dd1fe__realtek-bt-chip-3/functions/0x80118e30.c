// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80118e30
// 地址：0x80118e30
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80118e30(int param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = *(int *)(DAT_80118f4c + param_1 * 700 + 0x58);
  if (*(char *)(iVar4 + 1) != '\"') goto LAB_80118e5a;
  if (param_2 != 0) {
    (*DAT_80118f50)(param_1,param_2 & 0xff);
    goto LAB_80118e5a;
  }
  (*DAT_80118f54)(*(undefined4 *)(iVar4 + 0xe4),iVar4 + 0x17e,*(undefined1 *)(iVar4 + 0x1f1));
  iVar1 = (*DAT_80118f58)(iVar4 + 0x17e,*(undefined1 *)(iVar4 + 0x1f1));
  pcVar2 = DAT_80118f64;
  if (iVar1 == 1) {
    if (*(char *)(iVar4 + 0x50) == '\x01') {
      (*DAT_80118f60)(2,0xfa,0x424e,0x4e88,1,PTR_DAT_80118f5c,param_1);
      (*DAT_80118f68)(param_1,5);
      (*pcVar2)(*(undefined1 *)(iVar4 + 0x1f1));
      goto LAB_80118e5a;
    }
    (*DAT_80118f60)(2,0xfa,0x4256,0x4e89,1,PTR_DAT_80118f5c,param_1);
    (*pcVar2)(*(undefined1 *)(iVar4 + 0x1f1));
  }
  if (*(char *)(iVar4 + 0x50) == '\x01') {
    (*DAT_80118f6c)(param_1,*(undefined1 *)(iVar4 + 0xe0));
    goto LAB_80118e5a;
  }
  if (*(char *)(iVar4 + 0x1f1) == '\x06') {
    uVar3 = *(undefined4 *)(iVar4 + 0xe4);
    iVar1 = DAT_80118f74 + (uint)*(byte *)(DAT_80118f70 + 0x47) * 0x30;
    pcVar2 = DAT_80118f78;
LAB_80118f04:
    (*pcVar2)(iVar1,uVar3);
  }
  else if (*(char *)(iVar4 + 0x1f1) == '\b') {
    uVar3 = *(undefined4 *)(iVar4 + 0xe4);
    iVar1 = DAT_80118f90 + (uint)*(byte *)(DAT_80118f70 + 0x47) * 0x40;
    pcVar2 = DAT_80118f94;
    goto LAB_80118f04;
  }
  (*DAT_80118f80)(param_1,iVar4 + 0xe0,DAT_80118f7c,iVar4 + 0xe0);
  if (*(char *)(iVar4 + 0x214) == '\0') {
    uVar3 = DAT_80118f98;
  }
  else {
    uVar3 = DAT_80118f88;
  }
  (*DAT_80118f84)(param_1,uVar3);
  (*DAT_80118f8c)(iVar4,0x21);
LAB_80118e5a:
                    /* WARNING: Could not recover jumptable at 0x80118e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
