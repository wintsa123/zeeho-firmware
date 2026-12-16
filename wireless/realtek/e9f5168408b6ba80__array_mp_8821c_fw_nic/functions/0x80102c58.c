// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010a7a4、FUN_8010a7f0，根据条件分支处理。
// 名称：FUN_80102c58
// 地址：0x80102c58
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032c58。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102c58(char param_1)

{
  if (param_1 == '\0') {
    FUN_8010a7a4(0x80032fdd);
    bRam80207dba = bRam80207dba & 0xfe;
  }
  else if ((bRam80207db0 & 4) != 0) {
    FUN_8010a7f0(0x80032fdd,0,(uint)bRam80207db3 * 10,1,0);
    bRam80207dba = bRam80207dba | 1;
  }
  return;
}
