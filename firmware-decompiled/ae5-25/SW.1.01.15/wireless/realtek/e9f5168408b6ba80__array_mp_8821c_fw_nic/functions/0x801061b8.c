// 功能：功能未能确认。读写 0x80200254 的字，比较 v0 与 2304，调用 0x801052cc。
// 名称：FUN_801061b8
// 地址：0x801061b8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800361b8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801061b8(undefined4 param_1)

{
  ushort uVar1;
  char cVar2;

  uRam80200254 = uRam80200254 | 4;
  if ((uRam80207d94 == 0x900) || ((byte)uRam80207d94 - 1 == (uint)uRam80207d94._1_1_)) {
    *puRam8003e36c = *puRam8003e36c | 0x200;
  }
  else {
    FUN_801052cc((uint)uRam80207d94._1_1_ * 0x10 + -0x7fdf830c,param_1,0x10);
    uVar1 = uRam80207d94;
    cVar2 = uRam80207d94._1_1_ + '\x01';
    uRam80207d94 = CONCAT11(cVar2,(byte)uRam80207d94);
    if (cVar2 == '\n') {
      uRam80207d94 = uVar1 & 0xff;
    }
  }
  return;
}
