// 功能：检查测量就绪标志并返回可读取状态。
// 名称：FUN_80036fec
// 地址：0x80036fec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80106fec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_80036fec(void)

{
  int iVar1;

  iVar1 = FUN_80109d08(0xfa4,uRam8003e350);
  if ((uRam80202e28 & 0x8000) != 0) {
    FUN_800364d4(0x8003ed48,iVar1 != 0);
  }
  return iVar1 != 0;
}
