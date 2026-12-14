// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x801029f0、0x7fdfbb1c、0x7e8。
// 名称：FUN_800329f0
// 地址：0x800329f0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801029f0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800329f0(void)

{
  uint uVar1;

  uVar1 = bRam802044d8 >> 1 & 0xf;
  (*pcRam80207430)(*(undefined2 *)(uVar1 * 0x1e + -0x7fdfbb1c),0,0xff,
                   *(byte *)((uVar1 + 0x7e8) * 2 + -0x7feffffe) & 0xf);
  return;
}
