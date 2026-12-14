// 功能：建立初始栈并读取 0xb8600080 的位 23。置位时取回保存的 SP、RA 并返回，否则按字清零两段 RAM 后跳到 0x800400c8。
// 名称：FUN_80040000
// 地址：0x80040000
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
/* WARNING: This function may have set the stack pointer */

void FUN_80040000(void)

{
  uint uVar1;
  undefined4 *puVar2;

  sp = 0x80210000;
  uVar1 = rtl_read_special(0x14);
  rtl_write_special(0x14,uVar1 & 0xfffff7ff);
  rtl_write_special(0x14,uVar1 & 0xfffff7ff | 0x440);
  rtl_write_special(0xc,0xfc00);
  if ((uRamb8600080 & 0x800000) != 0) {
    sp = *(uint *)0x8020a7fc;
    ra = *(uint *)0x8020a7f8;
    uRamb86402f0 = ra;
    uRamb86402f4 = sp;
    // jr ra 恢复到已保存的返回点。
    return;
  }
  puVar2 = (undefined4 *)0x80200174;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 < (undefined4 *)0x80200925);
  puVar2 = (undefined4 *)0x80203ea8;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 < (undefined4 *)0x80207e58);
  // jr a0 尾跳，目标最低位为压缩指令模式标记。
  FUN_800400c8();
  return;
}
