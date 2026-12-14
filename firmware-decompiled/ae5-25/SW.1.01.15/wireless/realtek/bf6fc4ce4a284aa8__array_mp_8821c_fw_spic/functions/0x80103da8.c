// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80103ca8、FUN_801033a4，根据条件分支处理。
// 名称：FUN_80103da8
// 地址：0x80103da8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033da8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103da8(void)

{
  *puRam800371f8 = 0x80033da9;
  if (cRam80100fc7 != cRam80100fc6) {
    if (sRam80207d58 != 0x800) {
      if (((((byte)sRam80207d58 - 2 != (uint)sRam80207d58._1_1_) && (sRam80207d58 != 0x901)) &&
          (sRam80207d58 != 0x900)) && ((uint)sRam80207d58._1_1_ != (byte)sRam80207d58 - 1)) {
        FUN_80103ca8();
        cRam80100fc6 = cRam80100fc6 + '\x01';
        if (cRam80100fc7 != cRam80100fc6) {
          uRam80200254 = uRam80200254 | 2;
        }
        if (cRam80100fc6 == '\b') {
          cRam80100fc6 = '\0';
        }
        FUN_801033a4();
        return;
      }
    }
    uRam80200254 = uRam80200254 | 6;
  }
  return;
}
