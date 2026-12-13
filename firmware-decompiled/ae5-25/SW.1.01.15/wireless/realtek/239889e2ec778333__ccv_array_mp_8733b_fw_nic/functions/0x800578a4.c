// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_800578a4
// 地址：0x800578a4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_800578a4(byte param_1)

{
  if ((((DAT_80206be1 & 0x20) == 0) && ((DAT_80206be8 & 0xf) == param_1)) &&
     ((DAT_80206bdc & 1) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
