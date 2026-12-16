// 功能：对已启用的两组状态分别置 0x40，直接写入或调用读改写例程，再将阶段改为 2。
// 名称：FUN_8010ccb0
// 地址：0x8010ccb0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003ccb0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010ccb0(void)

{
  undefined1 uVar1;
  byte bVar2;

  if ((bRam802044d2 & 2) != 0) {
    *pbRam8003e728 = *pbRam8003e728 | 0x40;
  }
  uVar1 = uRam8020837e;
  if ((bRam8020837c & 2) != 0) {
    bVar2 = FUN_8010c030(uRam8020837e);
    FUN_8010bffc(uVar1,bVar2 | 0x40);
  }
  (*pcRam80207278)(0xff,0xff,0x23);
  FUN_8010b508();
  if ((bRam802044d2 & 2) != 0) {
    uRam802044d5 = 2;
  }
  if ((bRam8020837c & 2) != 0) {
    uRam80208396 = 2;
  }
  return;
}
