// 功能：保存当前配置到 0x80207d98，清除 0xc00 低两位并设置 0x8b4 的 0x40，随后清理外围控制位。
// 名称：FUN_8010b508
// 地址：0x8010b508
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b508。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b508(void)

{
  uint uVar1;
  int iVar2;

  FUN_8010b8e4(0);
  (*pcRam802072c0)();
  uVar1 = FUN_80109d08(0xc00,0xffffffff);
  (*pcRam802074d0)(0xc00,0xffffffff,uVar1 & 0xfffffffc);
  uRam80207d98 = FUN_80109e34(0,0,0xffffffff);
  FUN_80109e80(0,0,0xffffffff,0);
  *pbRam8003e51c = *pbRam8003e51c & 0xfe;
  uVar1 = FUN_80109d08(0x8b4,0xffffffff);
  (*pcRam802074d0)(0x8b4,0xffffffff,uVar1 | 0x40);
  iVar2 = FUN_80102430();
  if (iVar2 == 1) {
    *puRam8003e804 = 0x3f;
  }
  *pbRam8003e8f0 = *pbRam8003e8f0 & 0xfd;
  return;
}
