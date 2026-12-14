// 功能：功能未能确认。向 0x8020691c 写入字，向 0xb86401bc 写入字，按比较结果决定是否转到 0x80100494，在 0x801004a6 经 v0 转交处理。
// 名称：FUN_80100420
// 地址：0x80100420
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
// 执行地址 0x80030420。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
/* WARNING: This function may have set the stack pointer */

void FUN_80100420(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *in_v0;
  undefined1 auStackX_0 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = iRam80206938;
  uStack_30 = rtl_read_special(0x1a);
  uStack_2c = rtl_read_special(0x1b);
  uStack_3c = rtl_read_special(0xe);
  uStack_40 = rtl_read_special(0xc);
  puRam8020691c = in_v0;
  *(uint *)(iRam80206938 + 0x24) = sp;
  uStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  if ((int)&uStack_40 < *(int *)(iVar1 + 0x28)) {
    uRamb86401bc = 0xec01;
    FUN_80101fa8();
    return;
  }
  (*(code *)*in_v0)((code *)*in_v0);
  puRam8020691c = (undefined4 *)0x0;
  FUN_801004c8();
  return;
}
