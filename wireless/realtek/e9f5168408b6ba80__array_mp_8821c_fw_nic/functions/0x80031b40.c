// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80101b40、0x1c6。
// 名称：FUN_80031b40
// 地址：0x80031b40
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101b40。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031b40(void)

{
  undefined4 uVar1;

  uVar1 = uRam8003e7f4;
  uRam80200200 = 0x1c6;
  uRam80200204 = uRam8003e7f4;
  uRam80200208 = 0xff;
  *puRam8003e7e0 = 0x1c6;
  *puRam8003e7e4 = uVar1;
  *puRam8003e7ec = 0xff;
  return;
}
