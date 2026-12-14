// 功能：依次向指针槽 0x8003e9a8 所指位置写入 0x48，向指针槽 0x8003e9ac 所指位置写入 1。
// 名称：FUN_8010daa4
// 地址：0x8010daa4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003daa4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
byte FUN_8010daa4(void)

{
  *puRam8003e9a8 = 0x48;
  *puRam8003e9ac = 1;
  return *pbRam8003e9b0 & 1;
}
