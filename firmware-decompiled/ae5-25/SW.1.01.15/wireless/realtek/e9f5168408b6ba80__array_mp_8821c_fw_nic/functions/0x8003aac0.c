// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8003aac0
// 地址：0x8003aac0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003ab10) overlaps instruction at (ram,0x8003ab0c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003aac0(byte param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 unaff_retaddr;

  pbVar2 = _DAT_8003e67c;
  if (param_1 < 0xf) {
    bVar1 = *_DAT_8003e67c;
    *_DAT_8003e67c = bVar1 & 0xfc;
    uVar3 = 0;
    pbVar4 = (byte *)(uint)bVar1;
  }
  else {
    uVar3 = 0;
    pbVar4 = (byte *)0x18;
    if (0x23 < param_1) {
      param_3 = 3;
      *_DAT_8003e67c = *_DAT_8003e67c | 3;
      uVar3 = 1;
      pbVar4 = pbVar2;
    }
  }
  FUN_8010a9fc(uVar3,pbVar4,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
