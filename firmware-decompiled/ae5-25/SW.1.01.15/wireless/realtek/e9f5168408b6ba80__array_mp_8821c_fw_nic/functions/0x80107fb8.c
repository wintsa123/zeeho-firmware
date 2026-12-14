// 功能：功能未能确认。读取 0x80207250 的字，按 a0 是否为零选择路径，调用 0x80101d70。
// 名称：FUN_80107fb8
// 地址：0x80107fb8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037fb8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107fb8(undefined4 param_1)

{
  (*pcRam80207250)(0x80207eed,param_1,7);
  if ((bRam80207eed & 1) != 0) {
    FUN_80101d70(bRam80207eed >> 1 & 1,bRam80207eed >> 2 & 1,bRam80207eed >> 3 & 1,
                 bRam80207eee & 0x7f);
  }
  return;
}
