// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_800564dc
// 地址：0x800564dc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_800564dc(void)

{
  DAT_802070b7 = DAT_802070b7 + 2;
  if ((DAT_802070b8 == '\0') || (4 < DAT_802070b7 >> 1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  DAT_802070b8 = 0;
  DAT_802070bb = DAT_802070bb + '\x01';
                    /* WARNING: Treating indirect jump as return */
  return DAT_8020024c;
}
