// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010845c，根据条件分支处理。
// 名称：FUN_8010b1a0
// 地址：0x8010b1a0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b1a0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b1a0(uint param_1)

{
  int iVar1;

  if ((param_1 & 0xff) == 0) {
    iVar1 = 0x8000;
  }
  else {
    iVar1 = 1 << ((param_1 & 0xff) + 0x1b & 0x1f);
  }
  FUN_8010845c(3,iVar1);
  return;
}
