// 功能：功能未能确认。读取 0x80206daf 的字节，比较 v0 与 8，调用 0x80042718。
// 名称：FUN_80044d34
// 地址：0x80044d34
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044d34(void)

{
  int iVar1;

  if (((cRam80206daf == '\0') || (cRam80206daf == '\b')) && (iVar1 = FUN_80042718(), iVar1 == 1)) {
    FUN_80044c08();
  }
  return;
}
