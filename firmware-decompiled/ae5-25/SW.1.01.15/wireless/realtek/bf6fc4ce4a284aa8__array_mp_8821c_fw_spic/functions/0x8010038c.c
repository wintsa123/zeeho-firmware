// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtl_read_special、rtl_write_special、rtl_leave，返回处理结果。
// 名称：FUN_8010038c
// 地址：0x8010038c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
// 执行地址 0x8003038c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
/* WARNING: This function may have set the stack pointer */

undefined8 FUN_8010038c(void)

{
  undefined4 *in_v0;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  rtl_read_special(0x1a);
  rtl_read_special(0x1b);
  rtl_write_special(0x1b,in_v0);
  uVar1 = (*(code *)*in_v0)((code *)*in_v0);
  iVar2 = rtl_read_special(0x1a);
  rtl_write_special(0x1c,uVar1);
  rtl_write_special(0x1c,iVar2 + -0x40);
  uVar1 = rtl_read_special(0x1a);
  uVar3 = rtl_read_special(0x1b);
  rtl_leave();
  return CONCAT44(uVar3,uVar1);
}
