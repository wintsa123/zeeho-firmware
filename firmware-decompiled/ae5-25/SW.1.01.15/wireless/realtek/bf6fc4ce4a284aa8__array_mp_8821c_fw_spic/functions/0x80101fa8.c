// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtl_read_special、FUN_80101e8c。
// 名称：FUN_80101fa8
// 地址：0x80101fa8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
// 执行地址 0x80031fa8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101fa8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_v1;
  undefined4 unaff_s0;
  undefined4 unaff_s1;
  undefined4 in_t8;
  undefined4 unaff_retaddr;
  undefined4 in_lo;
  undefined4 in_hi;
  undefined1 auStackX_0 [16];

  uRam80200130 = rtl_read_special(0xd);
  uRam80200134 = rtl_read_special(8);
  uRam80200138 = rtl_read_special(0xc);
  uRam8020013c = rtl_read_special(0xe);
  uRam80200100 = in_v1;
  uRam80200104 = param_1;
  uRam80200108 = param_2;
  uRam8020010c = param_3;
  uRam80200110 = param_4;
  uRam80200114 = unaff_s0;
  uRam80200118 = unaff_s1;
  uRam8020011c = in_t8;
  puRam80200120 = (undefined1 *)sp;
  uRam80200124 = unaff_retaddr;
  uRam80200128 = in_lo;
  uRam8020012c = in_hi;
  FUN_80101e8c();
  return;
}
