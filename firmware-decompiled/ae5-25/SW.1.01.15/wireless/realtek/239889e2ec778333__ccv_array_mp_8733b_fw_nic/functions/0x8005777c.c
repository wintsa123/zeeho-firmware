// 功能：功能未能确认。读取 0x80206bd8 的字节，按 v0 是否为零选择路径，经 0x802001b4 回调。
// 名称：FUN_8005777c
// 地址：0x8005777c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005777c(void)

{
  if ((bRam80206bd8 & 1) != 0) {
    (*pcRam802001b4)(0,0x2000);
    (*pcRam80200594)(uRam802051be,1,8,bRam80206bd8 >> 4);
  }
  return;
}
