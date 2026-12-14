// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtl_read_special、rtl_write_special、rtl_leave、FUN_80101fa8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80100254
// 地址：0x80100254
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
// 执行地址 0x80030254。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined8 FUN_80100254(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  code *unaff_s0;
  undefined8 uVar5;
  undefined1 auStackX_0 [16];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  rtl_read_special(0x1a);
  rtl_read_special(0x1b);
  uVar5 = (*unaff_s0)();
  iVar4 = iRam80206938;
  rtl_write_special(0x1a,(int)uVar5);
  rtl_write_special(0x1b,(int)((ulonglong)uVar5 >> 0x20));
  uRam8020691c = 0;
  if (iRam8020693c == iRam80206938) {
    rtl_read_special(0xe);
    rtl_write_special(0xb,param_3);
    uVar1 = rtl_read_special(0x1a);
    uVar3 = rtl_read_special(0x1b);
    rtl_leave();
    return CONCAT44(uVar3,uVar1);
  }
  if (iRam80206938 != 0) {
    uStack_30 = rtl_read_special(0x1a);
    uStack_2c = rtl_read_special(0x1b);
    iStack_3c = rtl_read_special(0xe);
    iStack_3c = iStack_3c + 2;
    uStack_40 = rtl_read_special(0xc);
    *(uint *)(iRam80206938 + 0x24) = sp;
    if ((int)&uStack_40 < *(int *)(iVar4 + 0x28)) {
      uRamb86401bc = 0xec01;
      uStack_28 = param_1;
      uStack_24 = param_2;
      uStack_20 = param_3;
      uStack_1c = param_4;
      uVar5 = FUN_80101fa8();
      return uVar5;
    }
  }
  iRam80206938 = iRam8020693c;
  iVar4 = *(int *)(iRam8020693c + 0x24);
  uVar2 = rtl_read_special(0xc);
  rtl_write_special(0x1c,uVar2 & 0xfffffffa | *(uint *)(iVar4 + -0x40) & 4);
  rtl_write_special(0x1c,(uint *)(iVar4 + -0x40));
  rtl_write_special(0xb,*(undefined4 *)(iVar4 + -0x20));
  rtl_write_special(10,*(undefined4 *)(iVar4 + -0x28));
  uVar3 = rtl_read_special(0x1b);
  uVar1 = rtl_read_special(0x1a);
  rtl_leave();
  return CONCAT44(uVar3,uVar1);
}
