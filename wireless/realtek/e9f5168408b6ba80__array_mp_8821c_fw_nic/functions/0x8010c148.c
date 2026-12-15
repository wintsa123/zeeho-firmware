// 功能：提交 0xff、0x6f、0x1f，按两组使能位选择直接或回调方式清除 0x40 标志并设阶段 4。
// 名称：FUN_8010c148
// 地址：0x8010c148
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c148。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010c148(void)

{
  undefined1 uVar1;
  uint uVar2;

  (*pcRam80207278)(0xff,0x6f,0x1f);
  if ((bRam802044d2 & 2) != 0) {
    *pbRam8003e728 = *pbRam8003e728 & 0xbf;
    uRam802044d5 = 4;
  }
  uVar1 = uRam8020837e;
  if ((bRam8020837c & 2) != 0) {
    uVar2 = FUN_8010c030(uRam8020837e);
    FUN_8010bffc(uVar1,uVar2 & 0xbf);
    uRam80208396 = 4;
  }
  return;
}
