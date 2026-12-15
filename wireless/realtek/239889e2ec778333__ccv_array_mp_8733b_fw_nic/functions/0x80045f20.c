// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtl_read_special，包含循环遍历，读写参数对象字段。
// 名称：FUN_80045f20
// 地址：0x80045f20
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
void FUN_80045f20(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *puRam8020180c = uRam802018d0;
  uVar3 = rtl_read_special(8);
  uVar2 = rtl_read_special(0xd);
  rtl_read_special(0xe);
  uVar1 = rtl_read_special(0xc);
  *puRam802018d4 = *(undefined4 *)(param_1 + 0x80);
  *puRam802018d8 = uVar3;
  *puRam802018dc = uVar2;
  *puRam802018e0 = uVar1;
  *puRam802018e4 = *(undefined4 *)(param_1 + 0x6c);
  *puRam802018e8 = *(undefined4 *)(param_1 + 0x74);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
