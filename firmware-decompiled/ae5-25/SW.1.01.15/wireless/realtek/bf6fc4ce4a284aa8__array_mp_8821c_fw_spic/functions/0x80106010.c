// 功能：功能未能确认；可见对 *_DAT_80037518 执行掩码为 2 的按位或操作。
// 名称：FUN_80106010
// 地址：0x80106010
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80106010(void)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;

  *_DAT_80037518 = *_DAT_80037518 | 2;
  *_DAT_8003745c = *_DAT_8003745c | 0x400;
  puVar1 = _DAT_8003751c;
  *_DAT_8003751c = *_DAT_8003751c & _DAT_80037520 | _DAT_800372b8;
  uVar2 = (*DAT_802074dc)(10);
  *puVar1 = uVar2 & 0xffff003f | _DAT_80037524;
  pcVar3 = FUN_80030000;
  (*DAT_802074dc)();
  *puVar1 = *puVar1 & *(uint *)(pcVar3 + 0x7520);
  uVar2 = (*DAT_802074dc)(10);
  *puVar1 = uVar2 & 0xffff17ff | _DAT_80037528;
  (*DAT_802074dc)(10);
                    /* WARNING: Treating indirect jump as return */
  return;
}
