// 功能：功能未能确认。写入 a1+0x0 指向的半字，运算见 0x80039386 and v0,a0。
// 名称：FUN_80039384
// 地址：0x80039384
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80109384。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80039384(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1c44) * 2 + -0x7fdffe38) = 0;
  *(undefined2 *)((param_1 + 0x1bc4) * 2 + -0x7fdffe38) = 0;
  *(undefined2 *)((param_1 + 0x1cc4) * 2 + -0x7fdffe34) = 0;
  *(undefined2 *)((param_1 + 0x1d44) * 2 + -0x7fdffe34) = 0;
  return;
}
