// 功能：按两组使能位选择指针写入或回调读改写，清除 0x40 标志并将相应阶段清零。
// 名称：FUN_8010c1c0
// 地址：0x8010c1c0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c1c0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010c1c0(void)

{
  undefined1 uVar1;
  uint uVar2;

  if ((bRam802044d2 & 2) != 0) {
    *pbRam8003e728 = *pbRam8003e728 & 0xbf;
    uRam802044d5 = 0;
  }
  uVar1 = uRam8020837e;
  if ((bRam8020837c & 2) != 0) {
    uVar2 = FUN_8010c030(uRam8020837e);
    FUN_8010bffc(uVar1,uVar2 & 0xbf);
    uRam80208396 = 0;
  }
  return;
}
