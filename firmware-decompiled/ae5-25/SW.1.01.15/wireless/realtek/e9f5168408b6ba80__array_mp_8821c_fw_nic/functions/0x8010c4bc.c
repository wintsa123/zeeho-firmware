// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8003c4bc，返回处理结果。
// 名称：FUN_8010c4bc
// 地址：0x8010c4bc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c4bc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_8010c4bc(void)

{
  bool bVar1;

  if ((((bRam802044d2 & 1) == 0) || (bVar1 = false, cRam802044d5 == '\x02')) &&
     (bVar1 = true, (bRam8020837c & 1) != 0)) {
    bVar1 = cRam80208396 == '\x02';
  }
  return bVar1;
}
