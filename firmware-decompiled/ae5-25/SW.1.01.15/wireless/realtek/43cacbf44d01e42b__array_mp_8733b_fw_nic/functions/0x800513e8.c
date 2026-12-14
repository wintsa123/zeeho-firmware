// 功能：功能未能确认。写入 a1+0x0 指向的半字，运算见 0x800513ea and v0,a0。
// 名称：FUN_800513e8
// 地址：0x800513e8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800513e8(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1548) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1558) * 2 + -0x7fdfaee0) = 0;
  *(undefined1 *)(param_1 + 0x80207bf0) = 0;
  return;
}
