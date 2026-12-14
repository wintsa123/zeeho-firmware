// 功能：功能未能确认。读取 0x8003e2b0 的字，写入 v1+0x0 指向的字。
// 名称：FUN_80101f08
// 地址：0x80101f08
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031f08。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101f08(void)

{
  undefined4 *puVar1;

  do {
    puVar1 = puRam8003e2b0;
    *puRam8003e2b0 = 0x80031f09;
    *puVar1 = 0x80031f0a;
  } while( true );
}
