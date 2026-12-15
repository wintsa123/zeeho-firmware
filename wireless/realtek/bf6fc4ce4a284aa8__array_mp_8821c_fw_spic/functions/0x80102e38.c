// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80102b0c，根据条件分支处理。
// 名称：FUN_80102e38
// 地址：0x80102e38
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032e38。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102e38(undefined4 param_1)

{
  ushort uVar1;
  char cVar2;

  uRam80200254 = uRam80200254 | 4;
  if ((uRam80207d58 == 0x900) || ((byte)uRam80207d58 - 1 == (uint)uRam80207d58._1_1_)) {
    *puRam80037268 = *puRam80037268 | 0x200;
  }
  else {
    FUN_80102b0c((uint)uRam80207d58._1_1_ * 0x10 + -0x7fdf8348,param_1,0x10);
    uVar1 = uRam80207d58;
    cVar2 = uRam80207d58._1_1_ + '\x01';
    uRam80207d58 = CONCAT11(cVar2,(byte)uRam80207d58);
    if (cVar2 == '\n') {
      uRam80207d58 = uVar1 & 0xff;
    }
  }
  return;
}
