// 功能：功能未能确认。写入 v1+0x8 指向的字节，调用 0x800371b4。
// 名称：FUN_800371f4
// 地址：0x800371f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801071f4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800371f4(uint param_1,uint param_2)

{
  char cVar1;

  cVar1 = FUN_800371b4(param_2 & 0x7f);
  *(char *)(((param_1 & 0xff) + 0x4a) * 8 + -0x7fdf8310) = cVar1 * '\x14';
  return;
}
