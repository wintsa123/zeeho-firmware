// 功能：功能未能确认。读取 0x802051cf 的字节，比较 v0 与 2，调用 0x80041688。
// 名称：FUN_80059318
// 地址：0x80059318
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059318(void)

{
  int iVar1;

  if (((((bRam802051cf & 0x7f) != 2) && ((bRam802051d0 & 0xf0) != 0)) &&
      (iVar1 = FUN_80041688(), iVar1 == 0)) && ((bRam80206bc0 & 1) != 0)) {
    FUN_80043ac0(0xc,0,uRam80206bc1);
  }
  return;
}
