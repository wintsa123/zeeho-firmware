// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010d968
// 地址：0x8010d968
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010d968(uint param_1,ushort param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int extraout_v1;
  ushort uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *local_20;

  local_20 = (undefined4 *)(((param_1 & 0xff) + (*_DAT_8003e408 & 0xfff)) * 0x80 + _DAT_8003e9a4);
  for (uVar3 = 0; uVar3 < param_2; uVar3 = uVar3 + 1) {
    uVar1 = *local_20;
    if (uVar3 == 0) {
      pcVar2 = (code *)(*DAT_802074d0)(0x1998,0xffffffff,uVar1);
    }
    else {
      pcVar2 = DAT_802074d0;
    }
    (*pcVar2)(0x1998,0xffffffff,uVar1);
    local_20 = (undefined4 *)(extraout_v1 + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x8010d9f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
