// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80056a28
// 地址：0x80056a28
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80056a8c) overlaps instruction at (ram,0x80056a88)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056a28(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  code *UNRECOVERED_JUMPTABLE;

  DAT_8020708d = DAT_8020708d & 0xf7 | (*param_1 & 1) << 3;
  if ((*param_1 & 1) == 0) {
    DAT_802046af = DAT_802046af + '\x01';
    bVar1 = 0xfe;
    bVar4 = *DAT_802018e4;
    pbVar3 = DAT_802018e4;
  }
  else {
    DAT_802046ae = DAT_802046ae + '\x01';
    DAT_802046b0 = DAT_802046b0 + '\x01';
    _DAT_802046c4 = _DAT_802046c4 | 2;
    iVar2 = FUN_80046634(2,1,0,0);
    bVar4 = 0xff;
    bVar1 = **(byte **)(iVar2 + 0x18e4) | 1;
    pbVar3 = *(byte **)(iVar2 + 0x18e4);
  }
  *pbVar3 = bVar1 & bVar4;
                    /* WARNING: Could not recover jumptable at 0x80056ac6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
