// 功能：读取 CLM 测量结果并更新报告值。
// 名称：FUN_80037030
// 地址：0x80037030
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80107030。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80037030(void)

{
  uRam80208374 = FUN_80109d08(0xfa4,0xffff);
  if ((uRam80202e28 & 0x8000) != 0) {
    FUN_800364d4(0x8003ed54,uRam80208374);
  }
  return;
}
