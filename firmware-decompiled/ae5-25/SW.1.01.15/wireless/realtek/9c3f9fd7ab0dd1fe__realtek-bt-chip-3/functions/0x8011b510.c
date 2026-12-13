// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011b510
// 地址：0x8011b510
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011b510(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_20 [4];
  int local_18;

  bVar1 = *(byte *)(param_2 + 4);
  bVar2 = (param_1 - 0x10U & 0xffff) < 10;
  bVar3 = bVar2 << 1;
  *(byte *)(param_2 + 4) = bVar1 & 0xfd | bVar3;
  if (bVar2) {
    *(byte *)(param_2 + 4) =
         bVar1 & 0xfc | bVar3 |
         *(byte *)(*(int *)(DAT_8011b5c4 + ((param_1 - 0x10U & 0xff) + 0x80) * 4) + 3) >> 2 & 1;
  }
  else {
    local_18 = param_1;
    iVar4 = (*DAT_8011b5c8)(param_1,local_20);
    if (iVar4 == 0xff) {
      (*DAT_8011b5d4)(2,0xfe,0x16a0,0x468a,1,PTR_DAT_8011b5d0,local_18);
    }
    else {
      iVar4 = DAT_8011b5cc + (uint)local_20[0] * 700;
      *(byte *)(param_2 + 4) =
           *(byte *)(param_2 + 4) & 0xfa | *(byte *)(iVar4 + 0xd0) & 1 |
           (*(byte *)(iVar4 + 0x206) & 1) << 2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8011b55e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
