// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80036728、0x80207ce8。
// 名称：FUN_80106728
// 地址：0x80106728
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036728。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80106728(undefined4 param_1)

{
  (*pcRam80207250)(0x80207ce8,param_1,4);
  if (((bRam80207ce8 & 1) != 0) && (cRam80207cea != -1)) {
    sRam80204552 = (ushort)bRam80207ce9 + (ushort)bRam80204563 + 4;
  }
  return;
}
