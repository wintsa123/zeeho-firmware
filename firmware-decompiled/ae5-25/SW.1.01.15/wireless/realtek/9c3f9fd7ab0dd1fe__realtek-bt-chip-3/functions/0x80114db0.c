// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80114db0
// 地址：0x80114db0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80114db0(char *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = *(int *)(DAT_80114e34 + 8);
  if (iVar4 != 0) {
    iVar2 = (*DAT_80114e38)(iVar4);
    uVar3 = *(byte *)(iVar4 + 8) & 7;
    if ((uVar3 < 4) && ((1 << uVar3 & 0xbU) != 0)) {
      bVar1 = *(byte *)(iVar2 + 0x1d);
      if (*param_1 == '\x05') {
        (*DAT_80114e44)(0);
      }
      if ((((bVar1 >> 1 & 1) != 0) && (*(byte *)(iVar2 + 0x17) != 0)) &&
         ((int)(*(byte *)(iVar2 + 0x17) - 1) <= (int)(uint)*(byte *)(iVar2 + 0x1b))) {
        *(byte *)(iVar2 + 0x1b) = *(byte *)(iVar2 + 0x1b) + 1;
      }
    }
    else {
      (*DAT_80114e40)(2,0xfa,0x42f0,0xd39,1,PTR_DAT_80114e3c,uVar3);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80114e02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
