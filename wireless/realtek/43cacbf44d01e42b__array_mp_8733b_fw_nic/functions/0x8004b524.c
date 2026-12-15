// 功能：置位等待状态，按模式设置外设标志或保存 RA、运算寄存器与参数，最后执行 0xba20 扩展操作。
// 名称：FUN_8004b524
// 地址：0x8004b524
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
void FUN_8004b524(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 unaff_retaddr;
  undefined4 in_lo;
  undefined4 in_hi;
  undefined8 uVar6;

  bVar2 = bRam80206e90;
  bRam80206d94 = bRam80206d94 | 0x80;
  uRam8020703e = 1;
  if (bRam80206e90 == 0) {
    uRam80206d98 = 1;
    *(undefined4 *)pbRam80201c50 = uRam80206da8;
    iVar3 = FUN_800427a4();
    if ((iVar3 != 0) && ((bRam802051c5 & 8) != 0)) {
      *pbRam802014a4 = bVar2;
      *pbRam80201c60 = bVar2;
      *puRam80201c58 = *puRam80201c58 | 0x80;
    }
    *pbRam80201be4 = *pbRam80201be4 | 0x10;
    FUN_8004b3dc(1);
    *pbRam80201c50 = *pbRam80201c50 | 1;
    if (bRam80206620 == 1) {
      *pbRam802018bc = *pbRam802018bc & 0xfe;
    }
  }
  else {
    uRam80206d98 = 2;
    rtl_write_special(0x1c,2);
    rtl_write_special(0x1d,(uint)bRam80206e90);
    rtl_read_special(0x1a);
    rtl_read_special(0x1b);
    uRam8020a7f8 = unaff_retaddr;
    *puRam802017cc = *puRam802017cc | uRam802017d0;
    uVar5 = 0x10;
    *(undefined4 *)pbRam80201c50 = uRam80206da8;
    *pbRam80201be4 = *pbRam80201be4 | 0x10;
    uVar4 = 1;
    uVar6 = FUN_8004b3dc();
    pbVar1 = pbRam802018bc;
    if ((int)uVar6 == 0) {
      return;
    }
    uRam8020a7d4 = (uint)bRam80206620;
    uRam8020a7ec = uRam8020a7d4 ^ 1;
    pbRam8020a7d8 = (byte *)((ulonglong)uVar6 >> 0x20);
    if (uRam8020a7ec == 0) {
      uVar4 = (uint)*pbRam802018bc;
      uRam8020a7d4 = uVar4 & 0xfe;
      *pbRam802018bc = (byte)uRam8020a7d4;
      pbRam8020a7d8 = pbVar1;
    }
    rtl_write_special(0x18,uRam8020a7d4);
    rtl_write_special(0x19,pbRam8020a7d8);
    uRam8020a7f0 = rtl_read_special(0x1a);
    uRam8020a7f4 = rtl_read_special(0x1b);
    rtl_read_special(0x1a);
    rtl_write_special(0x18,uRam8020a7d4);
    rtl_write_special(0x19,pbRam8020a7d8);
    uRamb8600090 = uRamb8600090 | 1;
    rtl_read_special(0x1a);
    rtl_read_special(0x1b);
    uRam8020a7cc = in_lo;
    uRam8020a7d0 = in_hi;
    uRam8020a7dc = uVar4;
    uRam8020a7e0 = uVar5;
    uRam8020a7e4 = param_3;
    uRam8020a7e8 = param_4;
  }
  rtl_wait();
  return;
}
