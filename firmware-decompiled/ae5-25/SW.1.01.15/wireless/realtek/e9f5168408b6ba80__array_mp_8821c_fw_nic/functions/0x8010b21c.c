// 功能：功能未能确认。调用 0x80108520 后返回，观察点在 0x8010b22e。
// 名称：FUN_8010b21c
// 地址：0x8010b21c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b21c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b21c(uint param_1)

{
  FUN_80108520(1,1 << ((param_1 & 0xff) + 0x15 & 0x1f));
  return;
}
