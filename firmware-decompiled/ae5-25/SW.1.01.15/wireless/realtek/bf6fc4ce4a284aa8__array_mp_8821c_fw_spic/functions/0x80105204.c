// 功能：功能未能确认。向 0x802042fa 写入字节，运算见 0x8010520e and a1,v0。
// 名称：FUN_80105204
// 地址：0x80105204
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035204。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105204(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  *puRam80037250 = param_2;
  uRam802042fa = param_3;
  *puRam80037498 = param_3;
  return;
}
