// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8003a654、0x80204d30、0x80207ddc，返回处理结果。
// 名称：FUN_8010a654
// 地址：0x8010a654
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a654。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_8010a654(void)

{
  bool bVar1;

  bVar1 = (bRam80204d30 & 3) == 0;
  if (bVar1) {
    *pbRam8003e894 = bRam80204d30 & 3;
    (*pcRam8020724c)(0x80204d30,0,0xd4);
    (*pcRam8020724c)(0x80207ddc,0,0x100);
    uRam80207de0 = 1;
    uRam80207ddc = 0x66;
    uRam80207de4 = 0x66;
    uRam80204d31 = 0xff;
    bRam80204d30 = bRam80204d30 & 0x83 | 1;
  }
  return bVar1;
}
