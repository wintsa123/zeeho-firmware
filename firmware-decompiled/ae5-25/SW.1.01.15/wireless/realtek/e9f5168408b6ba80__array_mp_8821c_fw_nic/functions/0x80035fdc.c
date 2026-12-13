// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80035fdc
// 地址：0x80035fdc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80035fdc(void)

{
  uint uVar1;
  byte *pbVar2;

  uVar1 = 0;
  do {
    pbVar2 = (byte *)(uVar1 * 0x20 + _DAT_8003e58c);
    *pbVar2 = *pbVar2 & 0xf8;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 != 0x80);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
