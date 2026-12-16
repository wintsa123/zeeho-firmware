// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80102430、FUN_80103984，根据条件分支处理。
// 名称：FUN_80101594
// 地址：0x80101594
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031594。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101594(undefined1 param_1)

{
  int iVar1;

  iVar1 = FUN_80102430();
  if (iVar1 == 0) {
    FUN_80103984(param_1);
  }
  return;
}
