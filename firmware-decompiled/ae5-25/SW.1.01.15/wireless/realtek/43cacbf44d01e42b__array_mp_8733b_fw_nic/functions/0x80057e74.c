// 功能：功能未能确认。向 0x80204949 写入字节，向 0x8020494a 写入半字，调用 0x80057bfc。
// 名称：FUN_80057e74
// 地址：0x80057e74
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057e74(undefined4 param_1)

{
  uRam80204949 = 0;
  uRam80204948 = 1;
  uRam8020494a = 0x30;
  (*pcRam80200178)(0x8020494c,0x80202d10,0x30);
  FUN_80057bfc(param_1,0x80204948,(char)uRam8020494a + '\x04');
  return;
}
