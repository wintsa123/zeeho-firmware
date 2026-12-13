// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80107008
// 地址：0x80107008
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80107008(uint param_1,ushort param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int extraout_v1;
  ushort uVar3;
  int unaff_s1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *local_20;

  local_20 = (undefined4 *)(((param_1 & 0xff) + (*_DAT_80037464 & 0xfff)) * 0x80 + _DAT_800375a4);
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
                    /* WARNING: Could not recover jumptable at 0x80107092. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (unaff_s1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
