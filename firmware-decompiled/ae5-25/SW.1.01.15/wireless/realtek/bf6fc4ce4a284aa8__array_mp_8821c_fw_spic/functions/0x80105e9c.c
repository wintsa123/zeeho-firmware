// 功能：功能未能确认。调用 0x8010408c 后返回，观察点在 0x80105eae。
// 名称：FUN_80105e9c
// 地址：0x80105e9c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035e9c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105e9c(uint param_1)

{
  FUN_8010408c(0,1 << ((param_1 & 0xff) + 0x18 & 0x1f));
  return;
}
