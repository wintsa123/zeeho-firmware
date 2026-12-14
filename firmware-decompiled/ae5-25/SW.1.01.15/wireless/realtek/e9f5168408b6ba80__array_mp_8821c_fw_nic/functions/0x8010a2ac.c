// 功能：功能未能确认。向 0x80206907 写入字节，比较 a0 与 255。
// 名称：FUN_8010a2ac
// 地址：0x8010a2ac
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a2ac。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010a2ac(byte param_1,byte param_2)

{
  if (param_1 == 0xff) {
    bRam80206907 = param_2;
    return;
  }
  bRam80206907 = param_2 & param_1 | ~param_1 & bRam80206907;
  return;
}
