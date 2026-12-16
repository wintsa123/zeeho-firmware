// 功能：保存通用寄存器、HI、LO 和特殊寄存器读数，按状态选择间接处理或恢复上下文。0xba00 的硬件返回语义待核。
// 名称：FUN_800401f0
// 地址：0x800401f0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
undefined4 FUN_800401f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 unaff_s0;
  undefined4 unaff_s1;
  undefined4 *puVar3;
  undefined4 in_t8;
  undefined4 unaff_retaddr;
  undefined4 in_lo;
  undefined4 in_hi;
  undefined1 auStackX_0 [16];

  uVar2 = rtl_read_special(0xe);
  uVar1 = rtl_read_special(0xd);
  uRam8020a808 = unaff_s0;
  uRam8020a80c = unaff_s1;
  uRam8020a818 = param_1;
  uRam8020a81c = param_2;
  uRam8020a820 = param_3;
  uRam8020a824 = param_4;
  uRam8020a868 = in_t8;
  puRam8020a874 = (undefined1 *)sp;
  uRam8020a87c = unaff_retaddr;
  uRam8020a880 = in_lo;
  uRam8020a884 = in_hi;
  uRam8020a888 = uVar2;
  if ((uVar1 & 0x7f) != 0) {
    uVar1 = (uint)auStackX_0 & 0xfffff000;
    *(undefined4 *)(uVar1 + 8) = unaff_s0;
    *(undefined4 *)(uVar1 + 0xc) = unaff_s1;
    *(undefined4 *)(uVar1 + 0x18) = in_lo;
    *(undefined4 *)(uVar1 + 0x1c) = in_hi;
    *(undefined4 *)(uVar1 + 0x20) = uVar2;
    *(undefined4 *)(uVar1 + 0x24) = param_4;
    *(undefined4 *)(uVar1 + 0x68) = in_t8;
    *(uint *)(uVar1 + 0x74) = sp;
    *(undefined4 *)(uVar1 + 0x7c) = unaff_retaddr;
    uVar2 = rtl_read_special(0xe);
    *(undefined4 *)(uVar1 + 0x80) = in_lo;
    *(undefined4 *)(uVar1 + 0x84) = in_hi;
    *(undefined4 *)(uVar1 + 0x88) = uVar2;
    pcRamb86401bc = pcRam80200948;
    puRamb86401c0 = (undefined1 *)sp;
    uVar2 = (*pcRam80200948)();
    return uVar2;
  }
  puVar3 = (undefined4 *)0x80200930;
  uVar1 = rtl_read_special(0xd);
  for (uVar1 = (uVar1 & 0xfc00) >> 10; uVar1 != 0; uVar1 = uVar1 >> 1) {
    if ((uVar1 & 1) != 0) {
      (*(code *)*puVar3)();
    }
    puVar3 = puVar3 + 1;
  }
  rtl_write_special(0xb,uRam8020a820);
  uVar2 = rtl_read_special(0x1a);
  rtl_read_special(0x1b);
  rtl_leave();
  return uVar2;
}
