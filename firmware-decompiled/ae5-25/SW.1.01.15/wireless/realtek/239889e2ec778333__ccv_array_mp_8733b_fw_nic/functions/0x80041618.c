// 功能：功能未能确认。读写 0x80206dac 的字节，向 0x80206db1 写入字节，经 0x802001c0 回调。
// 名称：FUN_80041618
// 地址：0x80041618
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041618(undefined1 param_1)

{
  bRam80206dac = bRam80206dac & 0xbd;
  bRam80206dad = bRam80206dad & 0xef;
  uRam80206db9 = 0;
  uRam80206db1 = 0;
  uRam80206dba = 0;
  (*pcRam802001c0)(param_1);
  (*pcRam802001c8)(param_1);
  (*pcRam802001cc)(param_1);
  return;
}
