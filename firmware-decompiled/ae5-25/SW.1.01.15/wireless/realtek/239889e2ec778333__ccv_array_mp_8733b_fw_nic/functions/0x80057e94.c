// 功能：功能未能确认。向 0x80204961 写入字节，向 0x80204962 写入半字，调用 0x80057c1c。
// 名称：FUN_80057e94
// 地址：0x80057e94
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057e94(undefined4 param_1)

{
  uRam80204961 = 0;
  uRam80204960 = 1;
  uRam80204962 = 0x30;
  (*pcRam80200178)(0x80204964,0x80202d2c,0x30);
  FUN_80057c1c(param_1,0x80204960,(char)uRam80204962 + '\x04');
  return;
}
