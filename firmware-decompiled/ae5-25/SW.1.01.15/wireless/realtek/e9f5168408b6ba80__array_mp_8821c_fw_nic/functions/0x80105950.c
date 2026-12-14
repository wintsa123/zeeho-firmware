// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80035950、0x802084c4。
// 名称：FUN_80105950
// 地址：0x80105950
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035950。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105950(byte *param_1)

{
  (*pcRam80207250)(0x802084c4,param_1,5);
  if ((*param_1 & 1) == 0) {
    (*pcRam802073a8)(param_1);
  }
  else {
    uRam802084c9 = 1;
  }
  return;
}
