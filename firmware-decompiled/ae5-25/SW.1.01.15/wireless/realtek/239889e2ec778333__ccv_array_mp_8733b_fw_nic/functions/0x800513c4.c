// 功能：功能未能确认。写入 a1+0x0 指向的半字，运算见 0x800513c6 and v0,a0。
// 名称：FUN_800513c4
// 地址：0x800513c4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800513c4(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x15c0) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x15b0) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x15d0) * 2 + -0x7fdfaec4) = 0;
  *(undefined2 *)((param_1 + 0x15e0) * 2 + -0x7fdfaec4) = 0;
  *(undefined2 *)((param_1 + 0x15f0) * 2 + -0x7fdfaec4) = 0;
  return;
}
