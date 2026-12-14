// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010a20c，根据条件分支处理。
// 名称：FUN_8010389c
// 地址：0x8010389c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003389c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010389c(undefined1 param_1)

{
  if ((bRam80204541 & 4) != 0) {
    *puRam8003e344 = 0;
  }
  FUN_8010a20c(param_1,2);
  *puRam8003e348 = 4;
  (*pcRam802072b0)(0x158,0,bRam802045ae >> 1);
  bRam80204541 = bRam80204541 | 4;
  return;
}
