// 功能：清零双缓冲索引、状态及 0xff80 至 0xff83 的四个配置字节。
// 名称：FUN_80031934
// 地址：0x80031934
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101934。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031934(void)

{
  uRam8020889c = 0;
  uRam8020889d = 0;
  FUN_801026a4(0,0xff80,0);
  FUN_801026a4(0,0xff81,0);
  FUN_801026a4(0,0xff82,0);
  FUN_801026a4(0,0xff83,0);
  return;
}
