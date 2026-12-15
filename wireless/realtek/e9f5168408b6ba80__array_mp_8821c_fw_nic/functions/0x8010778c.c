// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8003778c。
// 名称：FUN_8010778c
// 地址：0x8010778c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003778c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010778c(undefined2 param_1)

{
  int iVar1;

  iVar1 = (*pcRam802074e4)(param_1);
  if (iVar1 == 0) {
    uRam80207eec = 1;
  }
  return;
}
