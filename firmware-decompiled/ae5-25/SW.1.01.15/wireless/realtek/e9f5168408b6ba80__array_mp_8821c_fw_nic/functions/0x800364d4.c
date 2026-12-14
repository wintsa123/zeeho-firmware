// 功能：检查日志掩码后将寄存器参数保存到连续栈槽，调用 0x80036018 格式化到 0x802083b0 并提交。
// 名称：FUN_800364d4
// 地址：0x800364d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801064d4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800364d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStackX_4;
  undefined4 uStackX_8;
  undefined4 uStackX_c;

  if (sRam80202cc0 == 1) {
    uStackX_4 = param_2;
    uStackX_8 = param_3;
    uStackX_c = param_4;
    FUN_80036018(0x802083b0,param_1,&uStackX_4);
    FUN_800363cc(0x802083b0);
  }
  return;
}
