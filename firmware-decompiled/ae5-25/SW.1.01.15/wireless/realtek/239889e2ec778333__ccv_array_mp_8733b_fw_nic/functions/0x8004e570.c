// 功能：功能未能确认。读取 0x8020180c 的字，写入 v1+0x0 指向的字，调用映射外地址 0x80017c10。
// 名称：FUN_8004e570
// 地址：0x8004e570
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
void FUN_8004e570(void)

{
  *puRam8020180c = 0x8004e571;
  func_0x80017c10();
  (*pcRam80200198)();
  FUN_8004dbf4(5,1);
  rtl_wait();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
