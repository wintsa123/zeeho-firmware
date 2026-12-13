// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004c338
// 地址：0x8004c338
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x8004c34a) */

void FUN_8004c338(uint param_1,char param_2)

{
  int iVar1;
  byte *pbVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  uint uVar4;

  uVar3 = (param_1 & 0xff) / 0xc;
  uVar4 = (param_1 & 0xff) % 0xc;
  if (param_2 == '\0') {
    pbVar2 = (byte *)(uVar3 + 0x80203c08);
    *pbVar2 = ~(byte)(1 << uVar4) & *pbVar2;
    if (*pbVar2 == 0) {
      FUN_8004c1ec(uVar3,0);
    }
  }
  else {
    iVar1 = FUN_8004c1ec(uVar3,1);
    pbVar2 = (byte *)(uVar3 + iVar1 + 0x3c08);
    *pbVar2 = (byte)(1 << uVar4) | *pbVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x8004c3a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
