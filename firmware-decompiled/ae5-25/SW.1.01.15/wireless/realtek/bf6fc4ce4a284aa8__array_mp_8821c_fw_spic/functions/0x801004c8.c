// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtl_read_special、rtl_write_special、rtl_leave，返回处理结果。
// 名称：FUN_801004c8
// 地址：0x801004c8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
// 执行地址 0x800304c8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined8 FUN_801004c8(void)

{
  int *in_v0;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  *in_v0 = in_v0[1];
  iVar1 = *(int *)(in_v0[1] + 0x24);
  uVar2 = rtl_read_special(0xc);
  rtl_write_special(0x1c,uVar2 & 0xfffffffa | *(uint *)(iVar1 + -0x40) & 4);
  rtl_write_special(0x1c,(uint *)(iVar1 + -0x40));
  rtl_write_special(0xb,*(undefined4 *)(iVar1 + -0x20));
  rtl_write_special(10,*(undefined4 *)(iVar1 + -0x28));
  uVar4 = rtl_read_special(0x1b);
  uVar3 = rtl_read_special(0x1a);
  rtl_leave();
  return CONCAT44(uVar4,uVar3);
}
