// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010b5bc、FUN_80102394、FUN_8010c7c0，根据条件分支处理。
// 名称：FUN_80102d34
// 地址：0x80102d34
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032d34。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102d34(char param_1)

{
  FUN_8010b5bc();
  if (param_1 != '\0') {
    (*pcRam80207278)(0xff,0,0);
  }
  FUN_80102394(1,4);
  FUN_8010c7c0(4);
  return;
}
