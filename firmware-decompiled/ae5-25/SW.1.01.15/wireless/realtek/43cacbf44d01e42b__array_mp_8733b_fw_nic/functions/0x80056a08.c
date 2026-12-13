// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80056a08
// 地址：0x80056a08
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80056a6c) overlaps instruction at (ram,0x80056a68)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056a08(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  code *UNRECOVERED_JUMPTABLE;

  DAT_80207075 = DAT_80207075 & 0xf7 | (*param_1 & 1) << 3;
  if ((*param_1 & 1) == 0) {
    DAT_80204697 = DAT_80204697 + '\x01';
    bVar1 = 0xfe;
    bVar4 = *DAT_802018dc;
    pbVar3 = DAT_802018dc;
  }
  else {
    DAT_80204696 = DAT_80204696 + '\x01';
    DAT_80204698 = DAT_80204698 + '\x01';
    _DAT_802046ac = _DAT_802046ac | 2;
    iVar2 = FUN_80046634(2,1,0,0);
    bVar4 = 0xff;
    bVar1 = **(byte **)(iVar2 + 0x18dc) | 1;
    pbVar3 = *(byte **)(iVar2 + 0x18dc);
  }
  *pbVar3 = bVar1 & bVar4;
                    /* WARNING: Could not recover jumptable at 0x80056aa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
