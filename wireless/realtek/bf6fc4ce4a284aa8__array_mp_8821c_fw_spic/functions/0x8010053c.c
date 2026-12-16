// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtl_write_special、FUN_801001a4、func_0x800106a4、rtl_read_special。
// 名称：FUN_8010053c
// 地址：0x8010053c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
// 执行地址 0x8003053c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010053c(void)

{
  code *pcVar1;
  undefined4 unaff_retaddr;

  rtl_write_special(0x1a,unaff_retaddr);
  FUN_801001a4();
  func_0x800106a4();
  pcVar1 = (code *)rtl_read_special(0x1a);
  // jr v0 按此前保存的返回地址转移。
  (*pcVar1)();
  return;
}
