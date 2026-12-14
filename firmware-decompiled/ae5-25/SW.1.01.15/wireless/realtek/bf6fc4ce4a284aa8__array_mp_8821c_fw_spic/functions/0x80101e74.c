// 功能：功能未能确认。读取 0x800371f8 的字，写入 v1+0x0 指向的字。
// 名称：FUN_80101e74
// 地址：0x80101e74
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031e74。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101e74(void)

{
  undefined4 *puVar1;

  do {
    puVar1 = puRam800371f8;
    *puRam800371f8 = 0x80031e75;
    *puVar1 = 0x80031e76;
  } while( true );
}
