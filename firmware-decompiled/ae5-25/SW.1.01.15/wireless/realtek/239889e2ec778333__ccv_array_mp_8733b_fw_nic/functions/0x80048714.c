// 功能：功能未能确认。读取 0x80200488 的字，写入 v1+0x0 指向的字节，比较 v0 与 1，经 0x80200488 回调。
// 名称：FUN_80048714
// 地址：0x80048714
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048714(void)

{
  int iVar1;

  iVar1 = (*pcRam80200488)(uRam802051ec);
  if (((iVar1 == 1) && ((bRam802051cf & 0x7f) != 0)) && (cRam80206dbd == '\x01')) {
    *puRam802017f8 = 0;
    *puRam802017fc = 2;
    (*pcRam80200248)(0x154,0,uRam802051d7);
  }
  return;
}
