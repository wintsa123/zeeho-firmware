// 功能：恢复 0x80207d98 保存的配置并叠加掩码，清除 0x8b4 的 0x40，重新置位 0xc00 低两位。
// 名称：FUN_8010b5bc
// 地址：0x8010b5bc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b5bc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b5bc(void)

{
  uint uVar1;

  *pbRam8003e8f0 = *pbRam8003e8f0 | 2;
  *puRam8003e804 = 0xff;
  *puRam8003e8f4 = 9;
  *puRam8003e524 = 0x86;
  uVar1 = FUN_80109d08(0x8b4,0xffffffff);
  (*pcRam802074d0)(0x8b4,0xffffffff,uVar1 & 0xffffffbf);
  *pbRam8003e51c = *pbRam8003e51c | 1;
  (*pcRam802074dc)();
  FUN_80109e80(0,0,0xffffffff,uRam80207d98 | uRam8003e3c8);
  uVar1 = FUN_80109d08(0xc00,0xffffffff);
  (*pcRam802074d0)(0xc00,0xffffffff,uVar1 | 3);
  FUN_8010b8e4(1);
  FUN_80105800();
  return;
}
