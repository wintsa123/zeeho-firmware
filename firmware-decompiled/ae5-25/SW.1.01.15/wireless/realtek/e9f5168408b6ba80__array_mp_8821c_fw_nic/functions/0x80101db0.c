// 功能：功能未能确认。读取 0x80207eeb 的字节，按 v1 是否为零选择路径，调用 0x80103064。
// 名称：FUN_80101db0
// 地址：0x80101db0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031db0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101db0(byte param_1)

{
  FUN_80103064(param_1);
  FUN_8010b1c8(param_1);
  FUN_801028d0(1);
  FUN_80102f74(param_1);
  if ((cRam80207eeb == '\0') && (param_1 == (bRam80207dc5 & 7))) {
    FUN_80105924();
    (*pcRam8020739c)();
  }
  return;
}
