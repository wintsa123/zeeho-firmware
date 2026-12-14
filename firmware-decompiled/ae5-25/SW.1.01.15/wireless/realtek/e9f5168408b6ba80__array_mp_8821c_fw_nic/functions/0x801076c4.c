// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801075c4、FUN_8010677c，根据条件分支处理。
// 名称：FUN_801076c4
// 地址：0x801076c4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800376c4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801076c4(void)

{
  *puRam8003e2b0 = 0x800376c5;
  if (cRam80100fc7 != cRam80100fc6) {
    if (sRam80207d94 != 0x800) {
      if (((((byte)sRam80207d94 - 2 != (uint)sRam80207d94._1_1_) && (sRam80207d94 != 0x901)) &&
          (sRam80207d94 != 0x900)) && ((uint)sRam80207d94._1_1_ != (byte)sRam80207d94 - 1)) {
        FUN_801075c4();
        cRam80100fc6 = cRam80100fc6 + '\x01';
        if (cRam80100fc7 != cRam80100fc6) {
          uRam80200254 = uRam80200254 | 2;
        }
        if (cRam80100fc6 == '\b') {
          cRam80100fc6 = '\0';
        }
        FUN_8010677c();
        return;
      }
    }
    uRam80200254 = uRam80200254 | 6;
  }
  return;
}
