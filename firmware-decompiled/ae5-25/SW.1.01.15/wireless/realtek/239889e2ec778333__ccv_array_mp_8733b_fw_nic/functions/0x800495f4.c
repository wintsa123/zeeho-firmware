// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800495f4
// 地址：0x800495f4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800495f4(void)

{
  int in_v0;
  uint uVar1;
  code *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte abStack_58 [32];
  code *apcStack_38 [4];
  byte abStack_28 [32];

  pcVar2 = (code *)0x0;
  if (in_v0 == 0) {
    do {
      do {
        if (pcVar2 == (code *)0x0) {
          FUN_80049280(apcStack_38);
          goto LAB_8004964c;
        }
        pcVar2 = (code *)(uint)abStack_28[0x17];
      } while (((code *)(uint)abStack_28[0x17] != (code *)0x0) ||
              (pcVar2 = apcStack_38[0], apcStack_38[0] == (code *)0x0));
      FUN_800495a0(apcStack_38,apcStack_38[0]);
      pcVar2 = apcStack_38[0];
    } while (apcStack_38[0] == (code *)0x0);
    (*apcStack_38[0])(abStack_28);
    for (uVar1 = 0; uVar1 < 0x1c; uVar1 = uVar1 + 1) {
      abStack_58[uVar1] = abStack_28[uVar1];
    }
  }
  else {
    FUN_80040de0();
  }
LAB_8004964c:
                    /* WARNING: Could not recover jumptable at 0x80049652. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
