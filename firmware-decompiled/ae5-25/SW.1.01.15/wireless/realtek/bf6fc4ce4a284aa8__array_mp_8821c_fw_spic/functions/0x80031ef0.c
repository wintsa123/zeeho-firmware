// 功能：功能未能确认；函数体调用了 FUN_80101dec。
// 名称：FUN_80031ef0
// 地址：0x80031ef0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80031ef0(void)

{
  uint uVar1;
  byte *pbVar2;

  uVar1 = 0;
  do {
    pbVar2 = (byte *)(uVar1 * 0x20 + _DAT_800372fc);
    *pbVar2 = *pbVar2 & 0xf8;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 != 0x80);
  FUN_80101dec();
                    /* WARNING: Treating indirect jump as return */
  return;
}
