// 功能：保存 0x80032014 的返回值到 0x802042fc，按序调用配置例程，并向指针槽 0x8003e800 指向的位置写 0x3f。
// 名称：FUN_80031b80
// 地址：0x80031b80
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101b80。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031b80(void)

{
  uRam802042fc = FUN_80032014();
  FUN_80031a58();
  FUN_8010b3f0();
  *puRam8003e800 = 0x3f;
  FUN_80031a1c();
  FUN_80031a2c();
  FUN_80031c2c();
  FUN_80031a78();
  return;
}
