// 功能：功能未能确认；可见对 *_DAT_8003e85c 执行掩码为 2 的按位或操作。
// 名称：FUN_8010b3f0
// 地址：0x8010b3f0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010b3f0(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;

  *_DAT_8003e85c = *_DAT_8003e85c | 2;
  *_DAT_8003e804 = *_DAT_8003e804 | 0x400;
  puVar1 = _DAT_8003e8d8;
  *_DAT_8003e8d8 = *_DAT_8003e8d8 & _DAT_8003e8dc | _DAT_8003e354;
  uVar2 = (*DAT_802074dc)(10);
  *puVar1 = uVar2 & 0xffff003f | _DAT_8003e8e0;
  iVar3 = -0x7ffc0000;
  (*DAT_802074dc)();
  *puVar1 = *puVar1 & *(uint *)(iVar3 + -0x1724);
  uVar2 = (*DAT_802074dc)(10);
  *puVar1 = uVar2 & 0xffff17ff | _DAT_8003e8e4;
  (*DAT_802074dc)(10);
                    /* WARNING: Treating indirect jump as return */
  return;
}
