// 功能：功能未能确认。读写 0x80204542 的字节，比较 v0 与 1，调用 0x80102394。
// 名称：FUN_80102d6c
// 地址：0x80102d6c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032d6c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102d6c(undefined1 param_1)

{
  int iVar1;

  iVar1 = (*pcRam80207578)(uRam80207ee5);
  if (iVar1 == 1) {
    bRam80204542 = bRam80204542 & 0xf7;
    (*pcRam80207278)(0xff,0x6f,0x2c);
    iVar1 = (*pcRam80207430)(uRam802044a7,1,8,param_1);
    if (iVar1 == 1) {
      bRam80204542 = bRam80204542 | 2;
      FUN_80102394(1,0xe);
      FUN_8010c7c0(0xe);
    }
  }
  return;
}
