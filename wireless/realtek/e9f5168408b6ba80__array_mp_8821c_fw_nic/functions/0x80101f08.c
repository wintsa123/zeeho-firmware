// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x80031f08、0x80031f09、0x80031f0a。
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
