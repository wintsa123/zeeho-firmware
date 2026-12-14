// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010b5bc、FUN_8010c030、FUN_8010bffc，根据条件分支处理。
// 名称：FUN_8010cdec
// 地址：0x8010cdec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003cdec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010cdec(void)

{
  undefined1 uVar1;
  uint uVar2;

  FUN_8010b5bc();
  (*pcRam80207278)(0xff,0x6f,0x24);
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
