// 功能：功能未能确认。读取 0x802046c4 的字，按比较结果决定是否转到 0x8004724c。
// 名称：FUN_80047214
// 地址：0x80047214
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80047214(void)

{
  if (((*(ushort *)(iRam802046c4 + 0x12) < 0xfff0) && (*(ushort *)(iRam802046c4 + 0x22) < 0xfff0))
     && (uRam8020484c <= uRam8020182c)) {
    return uRam8020182c < uRam80204850;
  }
  return true;
}
