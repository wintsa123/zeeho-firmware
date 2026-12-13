// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80033c40
// 地址：0x80033c40
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80033d1a) overlaps instruction at (ram,0x80033d16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80033c40(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  byte abStack_10 [8];

  DAT_80207dd5 = DAT_80207dd5 + '\x01';
  iVar2 = (*DAT_8020737c)(1);
  iVar2 = (**(code **)(iVar2 + 0x736c))(1);
  (**(code **)(iVar2 + 0x7378))(1);
  iVar2 = (*DAT_80207374)(0);
  puVar1 = _DAT_8003e67c;
  if ((*(byte *)(iVar2 + 0x4a74) & 2) != 0) {
    *_DAT_8003e67c = *_DAT_8003e67c & 0xffffefff;
    *puVar1 = *puVar1 & _DAT_8003e930;
  }
  DAT_80204a91 = 0;
  DAT_80204a8d = DAT_80204a8d | 0x20;
  FUN_8003a7f0(0x8010377d,0,DAT_80207dcf >> 1,1,0);
  _DAT_80207dc8 = (uint)DAT_80207dc5;
  FUN_8003228c(_DAT_80207dc8 & 7,0);
  abStack_10[0] = DAT_80207dd3 >> 1;
  (*DAT_802073c4)(0x42,1,abStack_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
