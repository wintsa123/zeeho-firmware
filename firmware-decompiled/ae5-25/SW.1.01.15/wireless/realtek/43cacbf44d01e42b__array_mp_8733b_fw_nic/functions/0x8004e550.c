// 功能：功能未能确认。读取 0x80201804 的字，写入 v1+0x0 指向的字，调用映射外地址 0x80017c6c。
// 名称：FUN_8004e550
// 地址：0x8004e550
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
void FUN_8004e550(void)

{
  *puRam80201804 = 0x8004e551;
  func_0x80017c6c();
  (*pcRam80200198)();
  FUN_8004dbd4(5,1);
  rtl_wait();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
