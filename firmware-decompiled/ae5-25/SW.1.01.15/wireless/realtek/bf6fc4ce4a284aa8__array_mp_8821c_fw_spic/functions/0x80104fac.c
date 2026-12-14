// 功能：功能未能确认。读写 0x8020889c 的字节，调用 0x801026a4。
// 名称：FUN_80104fac
// 地址：0x80104fac
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034fac。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104fac(void)

{
  FUN_801026a4(0,0xff7e,1 << (bRam8020889c & 0x1f) & 0xff);
  bRam8020889c = bRam8020889c ^ 1;
  return;
}
