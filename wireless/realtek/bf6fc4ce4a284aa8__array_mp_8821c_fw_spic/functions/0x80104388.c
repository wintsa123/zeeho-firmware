// 功能：将 8 个字段统一设为 0xffffffff，首尾指针槽为 0x800373c4、0x80037400。
// 名称：FUN_80104388
// 地址：0x80104388
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034388。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104388(void)

{
  *puRam800373c4 = 0xffffffff;
  *puRam8003741c = 0xffffffff;
  *puRam80037424 = 0xffffffff;
  *puRam8003742c = 0xffffffff;
  *puRam8003743c = 0xffffffff;
  *puRam80037444 = 0xffffffff;
  *puRam80037450 = 0xffffffff;
  *puRam80037400 = 0xffffffff;
  return;
}
