// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80102394、FUN_8010c030、FUN_8010bffc、FUN_8010c7c0。
// 名称：FUN_801032b0
// 地址：0x801032b0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800332b0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801032b0(void)

{
  undefined1 uVar1;
  uint uVar2;

  (*pcRam80207278)(0xff,0x6f,0x2e);
  FUN_80102394(1,2);
  uVar1 = uRam8020837e;
  uVar2 = FUN_8010c030(uRam8020837e);
  FUN_8010bffc(uVar1,uVar2 & 0xbf);
  FUN_8010c7c0(2);
  return;
}
