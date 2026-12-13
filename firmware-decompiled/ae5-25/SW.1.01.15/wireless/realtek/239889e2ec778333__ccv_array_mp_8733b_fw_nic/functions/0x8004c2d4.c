// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004c2d4
// 地址：0x8004c2d4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x8004c2e6) */

void FUN_8004c2d4(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = 0xff;
  uVar3 = 10;
  do {
    uVar2 = uVar3 & 0xff;
    if (iVar1 != 0) goto LAB_8004c32a;
    FUN_8004c26c(uVar2);
    uVar3 = (int)((uVar3 - 1) * 0x1000000) >> 0x18;
    iVar1 = FUN_8004c22c(uVar2,1);
  } while (iVar1 != 0);
  uVar3 = 0xffffffff;
LAB_8004c32a:
  for (; -1 < (int)uVar3; uVar3 = (int)((uVar3 - 1) * 0x1000000) >> 0x18) {
    FUN_8004c22c((param_1 & 0xff) / 0xc,0);
  }
                    /* WARNING: Could not recover jumptable at 0x8004c336. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
