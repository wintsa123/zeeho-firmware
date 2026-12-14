// 功能：功能未能确认。向 0x802044e2 写入字节，向 0x8020451f 写入字节。
// 名称：FUN_80032560
// 地址：0x80032560
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102560。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032560(undefined1 *param_1)

{
  uRam802044e2 = *param_1;
  uRam802044e3 = param_1[1];
  uRam80204500 = param_1[2];
  uRam80204501 = param_1[3];
  uRam8020451e = param_1[4];
  uRam8020451f = param_1[5];
  return;
}
