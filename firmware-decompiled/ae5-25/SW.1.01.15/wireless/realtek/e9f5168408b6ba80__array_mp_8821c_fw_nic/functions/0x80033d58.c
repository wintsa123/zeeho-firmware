// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80033d58
// 地址：0x80033d58
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80033db6) overlaps instruction at (ram,0x80033db4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80033d58(void)

{
  uint *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;

  if ((DAT_80204a8d & 1) == 0) {
    DAT_80204a8d = DAT_80204a8d | 1;
    iVar2 = (*DAT_8020736c)();
    iVar2 = (**(code **)(iVar2 + 0x7378))(0);
    (**(code **)(iVar2 + 0x737c))(0);
    iVar2 = (*DAT_80207374)(1);
    puVar1 = _DAT_8003e67c;
    if ((*(byte *)(iVar2 + 0x4a74) & 2) != 0) {
      *_DAT_8003e67c = *_DAT_8003e67c | 0x1000;
      *puVar1 = *puVar1 | _DAT_8003e30c;
    }
    uVar3 = FUN_8003228c(DAT_80207dc5 & 7,0);
    if ((((*(byte *)((int)((ulonglong)uVar3 >> 0x20) + 0x4a74) & 4) != 0) &&
        (_DAT_80207dc8 < (uint)uVar3)) && ((uint)DAT_80207dd0 << 10 < (uint)uVar3 - _DAT_80207dc8))
    {
      DAT_80207dcc = DAT_80207dcc + '\x01';
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80033e2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
