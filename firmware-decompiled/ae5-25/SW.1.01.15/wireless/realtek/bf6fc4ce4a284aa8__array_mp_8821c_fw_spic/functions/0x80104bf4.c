// 功能：功能未能确认。通过地址 0x802074d0 中的指针转交处理。
// 名称：FUN_80104bf4
// 地址：0x80104bf4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034bf4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104bf4(int param_1,int param_2,uint param_3)

{
  (*pcRam802074d0)(*(undefined2 *)(param_1 * 4 + -0x7fdfbd00),0xffffffff,
                   uRam80037320 & (uRam8003731c & param_3 | param_2 << 0x14));
  return;
}
