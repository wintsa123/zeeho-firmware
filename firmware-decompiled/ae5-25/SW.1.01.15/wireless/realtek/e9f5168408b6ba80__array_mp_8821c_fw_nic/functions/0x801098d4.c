// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801098d4
// 地址：0x801098d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801098d4(void)

{
  uint in_v0;
  int iVar1;
  uint *puVar2;
  uint uVar3;
  char cVar4;
  code *UNRECOVERED_JUMPTABLE;

  FUN_80039fd4();
  if ((in_v0 & 1) == 0) {
    uVar3 = FUN_80032394(0,0);
  }
  else {
    iVar1 = FUN_80032394(0,1);
    puVar2 = *(uint **)(iVar1 + -0x17d4);
    if ((*puVar2 & 0x100) != 0) {
      *puVar2 = *puVar2 | 0x100;
    }
    uVar3 = 0x40;
  }
  if ((uVar3 & in_v0) != 0) {
    cVar4 = '\0';
    if (-1 < *_DAT_8003e830) {
      cVar4 = -0x80;
    }
    *_DAT_8003e830 = cVar4;
  }
  FUN_800324e8(DAT_80204558,DAT_80204559,DAT_8020455f);
                    /* WARNING: Could not recover jumptable at 0x80109954. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
