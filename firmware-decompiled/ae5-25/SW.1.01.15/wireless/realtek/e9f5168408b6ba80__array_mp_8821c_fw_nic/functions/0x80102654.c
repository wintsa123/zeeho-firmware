// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801024e8，根据条件分支处理。
// 名称：FUN_80102654
// 地址：0x80102654
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032654。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102654(void)

{
  if ((bRam802045ac < bRam8020454d) &&
     (bRam80204560 = bRam80204560 + 1, bRam80204560 <= bRam802045a9)) {
    cRam80204558 = cRam80204558 + '\x01';
    cRam8020455f = cRam8020454c + -2 + bRam8020454d * '\x03';
    FUN_801024e8(cRam80204558,uRam80204559,cRam8020455f,4);
  }
  return;
}
