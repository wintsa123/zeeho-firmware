// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010a224、FUN_801031e8、FUN_8010389c，根据条件分支处理。
// 名称：FUN_80109988
// 地址：0x80109988
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039988。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109988(void)

{
  uint uVar1;

  if ((bRam8020453c & 0x7f) != 0) {
    uVar1 = FUN_8010a224(bRam8020453f >> 5);
    if ((uVar1 & 2) == 0) {
      bRam80204541 = bRam80204541 & 0xfb;
      FUN_801031e8(bRam8020453f >> 5);
    }
    else {
      FUN_8010389c(bRam8020453f >> 5);
    }
  }
  return;
}
