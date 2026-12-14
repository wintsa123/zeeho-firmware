// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801015d0，根据条件分支处理。
// 名称：FUN_80032034
// 地址：0x80032034
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102034。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032034(byte param_1)

{
  undefined1 uVar1;

  if (param_1 == 0x20) {
    *puRam8003e420 = *puRam8003e420 | uRam8003e30c;
    uVar1 = uRam80207ede;
  }
  else if (param_1 < 0x21) {
    if (param_1 == 0) {
      *puRam8003e420 = *puRam8003e420 | uRam8003e30c;
      uVar1 = uRam80207edc;
    }
    else {
      if (param_1 != 0x10) {
        return;
      }
      *puRam8003e420 = *puRam8003e420 | uRam8003e318;
      uVar1 = uRam80207edd;
    }
  }
  else if (param_1 == 0x30) {
    *puRam8003e420 = *puRam8003e420 | uRam8003e318;
    uVar1 = uRam80207edf;
  }
  else {
    if (param_1 != 0x40) {
      return;
    }
    *puRam8003e420 = *puRam8003e420 | uRam8003e30c;
    uVar1 = uRam80207ee0;
  }
  FUN_801015d0(uVar1);
  return;
}
