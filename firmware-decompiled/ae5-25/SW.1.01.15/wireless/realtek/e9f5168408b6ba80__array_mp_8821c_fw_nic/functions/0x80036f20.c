// 功能：功能未能确认。读取 0x802074d0 的字，经 0x802074d0 回调。
// 名称：FUN_80036f20
// 地址：0x80036f20
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80106f20。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80036f20(void)

{
  (*pcRam802074d0)(0x994,1,0);
  (*pcRam802074d0)(0x994,1,1);
  return;
}
