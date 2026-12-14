// 功能：通过地址 0x802072ac 中的指针转交处理，传入 0x1158,1,2。
// 名称：FUN_80101ee8
// 地址：0x80101ee8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031ee8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80101ee8(void)

{
  (*pcRam802072ac)(0x1158,1,2);
  return 5;
}
