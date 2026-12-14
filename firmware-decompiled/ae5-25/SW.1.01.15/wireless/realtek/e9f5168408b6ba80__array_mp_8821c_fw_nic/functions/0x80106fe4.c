// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801044cc、FUN_80105828，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80106fe4
// 地址：0x80106fe4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036fe4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80106fe4(int param_1)

{
  (*pcRam80207250)(0x8020453c,param_1,5);
  bRam802045a1 = *(byte *)(param_1 + 6) & 0x80 | *(byte *)(param_1 + 6) & 0x1f |
                 (*(byte *)(param_1 + 6) >> 5 & 3) << 5;
  FUN_801044cc(param_1,bRam8020453f >> 5);
  if (cRam80204540 == '\f') {
    FUN_80105828(0,1);
  }
  return;
}
