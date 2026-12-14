// 功能：功能未能确认。读取 0x802044d2 的字节，按 a1 是否为零选择路径，调用 0x8010c4fc。
// 名称：FUN_801031e8
// 地址：0x801031e8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800331e8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801031e8(undefined1 param_1)

{
  if (((bRam802044d2 & 1) == 0) && ((bRam8020837c & 1) == 0)) {
    (*pcRam80207428)(uRam80204540,1,param_1);
  }
  else {
    FUN_8010c4fc(uRam80204540);
  }
  return;
}
