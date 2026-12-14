// 功能：功能未能确认。读取 0x80207278 的字，调用 0x80104540。
// 名称：FUN_801034fc
// 地址：0x801034fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800334fc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801034fc(undefined1 param_1)

{
  FUN_80104540(param_1,0);
  (*pcRam80207278)(0xff,0,0);
  FUN_80102394(1,0xc);
  return;
}
