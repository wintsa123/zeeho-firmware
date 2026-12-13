// 功能：功能未能确认；可见对 func_0x800362b8 的调用。
// 名称：FUN_801063cc
// 地址：0x801063cc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801063cc(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;

  *_DAT_80037548 = *_DAT_80037548 | _DAT_8003732c;
  puVar2 = _DAT_80037550;
  puVar1 = _DAT_8003754c;
  *_DAT_8003754c = 0;
  *puVar2 = 1;
  uVar4 = _DAT_800372e4;
  *_DAT_80037554 = 1;
  *_DAT_80037558 = 0;
  *_DAT_8003755c = *_DAT_8003755c | uVar4;
  *_DAT_80037560 = 0;
  *puVar1 = 1;
  iVar3 = (*DAT_8020724c)(0x80100fc8,0,0x18);
  uVar4 = (uint)*(code **)(iVar3 + 0x7590) ^ 1;
  (**(code **)(iVar3 + 0x7590))(0x80100fc9);
  if (uVar4 == 0) {
    iVar3 = func_0x800362b8();
    if ((_DAT_80037238 < *(uint *)(iVar3 + 0xfd0)) && (*(char *)(iVar3 + 0xfdd) == '\0')) {
      *(uint *)(iVar3 + 0xfd8) = (uint)*(byte *)(iVar3 + 0xfcd) << 0x18;
    }
                    /* WARNING (jumptable): Read-only address (ram,0x80100fc8) is written */
                    /* WARNING: Read-only address (ram,0x80100fc8) is written */
    uRam80100fc8 = 7;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
