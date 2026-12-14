// 功能：功能未能确认。向 0x802044a5 写入字节，向 0x802044ab 写入字节。
// 名称：FUN_80103370
// 地址：0x80103370
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033370。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103370(undefined1 *param_1)

{
  uRam802044a5 = *param_1;
  uRam802044a6 = param_1[1];
  uRam802044a7 = param_1[2];
  uRam802044a8 = param_1[3];
  uRam802044a9 = param_1[4];
  uRam802044aa = param_1[5];
  uRam802044ab = param_1[6];
  return;
}
