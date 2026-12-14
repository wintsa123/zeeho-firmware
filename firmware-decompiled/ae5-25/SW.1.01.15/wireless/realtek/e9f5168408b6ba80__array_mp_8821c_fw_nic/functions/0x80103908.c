// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010389c，根据条件分支处理。
// 名称：FUN_80103908
// 地址：0x80103908
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033908。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103908(undefined1 param_1)

{
  if ((bRam8020453c & 0x7f) == 1) {
    if ((bRam8020453d & 0xf0) != 0) {
      (*pcRam80207428)(0xc,0,param_1);
      (*pcRam80207278)(0xff,0,0);
      FUN_8010389c(param_1);
      return;
    }
  }
  else if ((bRam8020453c & 0x7f) != 2) {
    return;
  }
  if (cRam80204544 == '\0') {
    (*pcRam80207428)(4,1,param_1);
  }
  return;
}
