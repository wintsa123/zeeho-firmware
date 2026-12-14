// 功能：功能未能确认。向 0x802084c9 写入字节，按 v1 是否为零选择路径，经 0x80207250 回调。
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
