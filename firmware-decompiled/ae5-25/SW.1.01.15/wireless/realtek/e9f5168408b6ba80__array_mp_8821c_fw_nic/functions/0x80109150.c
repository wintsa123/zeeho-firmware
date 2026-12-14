// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801039a8、FUN_8010bb88，根据条件分支处理。
// 名称：FUN_80109150
// 地址：0x80109150
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039150。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109150(byte param_1)

{
  int iVar1;

  iVar1 = (*pcRam80207578)(uRam80207ee5);
  if ((iVar1 == 1) && ((bRam8020453c & 0x7f) != 0)) {
    if ((bRam8020453d & 0xf0) == 0x20) {
      FUN_801039a8(param_1);
    }
    else {
      (*pcRam80207434)();
    }
  }
  if ((cRam80207eeb == '\0') && (param_1 == (bRam80207dc5 & 7))) {
    FUN_8010bb88();
  }
  return;
}
