// 功能：功能未能确认。调用 0x8010845c 后返回，观察点在 0x8010b212。
// 名称：FUN_8010b200
// 地址：0x8010b200
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b200。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b200(uint param_1)

{
  FUN_8010845c(0,1 << ((param_1 & 0xff) + 0x18 & 0x1f));
  return;
}
