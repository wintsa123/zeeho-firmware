// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80036978
// 地址：0x80036978
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80036978(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  code *UNRECOVERED_JUMPTABLE;

  cVar1 = *(char *)(param_1 + 1);
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    bVar2 = *(byte *)(param_1 + 2);
    bVar4 = *(char *)(param_1 + 4) << 4 | *(byte *)(param_1 + 3);
    if (cVar1 == '\b') {
      iVar3 = FUN_801063cc(0x8003ec80);
      *(byte *)((uint)bVar2 + iVar3 + 0x2c10) = bVar4;
    }
    else if (cVar1 == '\t') {
      iVar3 = FUN_801063cc(0x8003eca0);
      *(byte *)((uint)bVar2 + iVar3 + 0x2c64) = bVar4;
    }
    else if (cVar1 == '\n') {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003ecb0,0xf9,0x4321,UNRECOVERED_JUMPTABLE);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80036a02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
