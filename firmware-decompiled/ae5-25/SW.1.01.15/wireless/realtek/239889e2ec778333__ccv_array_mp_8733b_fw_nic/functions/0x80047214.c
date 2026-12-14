// 功能：功能未能确认。读取 0x802046dc 的字，按比较结果决定是否转到 0x8004724c。
// 名称：FUN_80047214
// 地址：0x80047214
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80047214(void)

{
  if (((*(ushort *)(iRam802046dc + 0x12) < 0xfff0) && (*(ushort *)(iRam802046dc + 0x22) < 0xfff0))
     && (uRam80204864 <= uRam80201834)) {
    return uRam80201834 < uRam80204868;
  }
  return true;
}
