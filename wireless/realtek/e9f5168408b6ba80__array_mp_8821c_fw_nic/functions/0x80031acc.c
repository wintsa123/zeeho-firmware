// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80101acc、0x3f2、0xf01。
// 名称：FUN_80031acc
// 地址：0x80031acc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101acc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031acc(void)

{
  undefined4 uVar1;

  uVar1 = uRam8003e7f0;
  uRam802001c8 = 0x3f2;
  uRam802001d0 = 0xf01;
  uRam802001d4 = 0xf01;
  uRam802001cc = uRam8003e7f0;
  uRam802001d8 = 0;
  *puRam8003e7bc = 0x3f2;
  *puRam8003e7c4 = uVar1;
  *puRam8003e7cc = 0xf01;
  *puRam8003e7d4 = 0xf01;
  *puRam8003e7dc = 0;
  return;
}
