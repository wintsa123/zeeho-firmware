// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x8003245c。
// 名称：FUN_8010245c
// 地址：0x8010245c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003245c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010245c(char param_1,char param_2)

{
  if (param_1 == '\x01') {
    cRam8020454a = '\x02';
  }
  else {
    if (param_1 != '\x02') {
      return;
    }
    if (param_2 == '\0') {
      cRam8020454a = cRam802045af;
    }
    else {
      cRam8020454a = param_2 + -1;
    }
  }
  cRam8020454b = cRam8020454a;
  bRam80204541 = bRam80204541 | 0x40;
  return;
}
