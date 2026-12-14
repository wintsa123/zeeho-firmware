// 功能：功能未能确认。向 0x80203099 写入字节，向 0x8020309d 写入字节，调用 0x80032884。
// 名称：FUN_80031f20
// 地址：0x80031f20
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101f20。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031f20(undefined1 *param_1)

{
  uRam80203099 = *param_1;
  uRam80202e32 = param_1[1];
  uRam80203098 = param_1[2];
  bRam8020309c = param_1[3] & 0xf;
  bRam8020309d = (byte)param_1[3] >> 4;
  FUN_80032884();
  return;
}
