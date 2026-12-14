// 功能：初始化 SP，按 0xb8600080 的位 23 选择恢复保存的返回地址和栈，或清零三段 RAM 后转交 0x801000c0。
// 名称：FUN_80100000
// 地址：0x80100000
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
// 执行地址 0x80030000。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
/* WARNING: This function may have set the stack pointer */

void FUN_80100000(void)

{
  undefined4 *puVar1;

  sp = 0x8020c000;
  rtl_write_special(0xc,0xff00);
  if ((uRamb8600080 & 0x800000) != 0) {
    sp = *(uint *)0x8020a7fc;
    ra = *(uint *)0x8020a7f8;
    uRamb86402f0 = ra;
    iRamb86402f4 = sp;
    uRamb86402f8 = *(undefined4 *)(sp + 0x14);
    // jr ra 恢复到已保存的返回点。
    return;
  }
  puVar1 = (undefined4 *)0x802001c8;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 < (undefined4 *)0x80207828);
  puVar1 = (undefined4 *)0x802088d4;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 < (undefined4 *)0x80208920);
  puVar1 = (undefined4 *)0x8020a800;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 < (undefined4 *)0x8020c000);
  // jr a0 尾跳，执行目标 0x800300c1 清除模式位后对应下列入口。
  FUN_801000c0();
  return;
}
