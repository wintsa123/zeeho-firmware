// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801046fc
// 地址：0x801046fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x801047fa) overlaps instruction at (ram,0x801047f8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801046fc(byte *param_1,byte param_2)

{
  byte *pbVar1;
  byte in_v0;
  byte bVar2;
  byte in_v1;

  *param_1 = (in_v0 | param_2) & in_v1;
  bVar2 = (*_DAT_8003e3e8 & in_v1 | 4) & in_v1;
  *_DAT_8003e3e8 = bVar2;
  if (bVar2 == 0) {
    return;
  }
  if (bVar2 == 1) {
    *pbRam8003e3dc = *pbRam8003e3dc | 0x40;
    pbVar1 = _DAT_8003e3e8;
    *_DAT_8003e3e8 = *_DAT_8003e3e8 | 0x40;
    *pbVar1 = *pbVar1 | 0x80;
    return;
  }
  if (bVar2 == 2) {
    *pbRam8003e3dc = *pbRam8003e3dc & 0xbf;
    *_DAT_8003e3e8 = *_DAT_8003e3e8 & 0xbf;
    return;
  }
  if (bVar2 == 3) {
    *pbRam8003e3dc = *pbRam8003e3dc | 0x40;
    *_DAT_8003e3e8 = *_DAT_8003e3e8 | 0x40;
  }
  return;
}
