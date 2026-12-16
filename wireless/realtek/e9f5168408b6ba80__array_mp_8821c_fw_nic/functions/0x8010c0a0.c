// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010c068，根据条件分支处理，返回处理结果。
// 名称：FUN_8010c0a0
// 地址：0x8010c0a0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c0a0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_8010c0a0(void)

{
  uint uVar1;

  uVar1 = 0;
  if ((bRam802044d2 & 1) != 0) {
    uVar1 = (uint)*pbRam8003e940;
  }
  if ((bRam8020837c & 1) != 0) {
    uVar1 = FUN_8010c068(uRam8020837e);
  }
  return uVar1 >> 7 & 0xff;
}
