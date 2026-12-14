// 功能：保存当前状态并分两条路径进入和退出等待。深度路径把 SP 写往 0x8020a7fc，随后恢复运算寄存器与调用参数。
// 名称：FUN_80044c08
// 地址：0x80044c08
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
void FUN_80044c08(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  uint uStack_18;

  uStack_18 = (uint)bRam80206daf;
  FUN_8004156c(1,0xf0);
  if (cRam80206ea8 == '\0') {
    FUN_8004adbc(0);
    FUN_8004224c(0);
    FUN_80044794(3);
    FUN_8004b524();
    FUN_8004b464();
    FUN_80044794(2);
    FUN_8004224c(1);
    FUN_8004adbc(1);
  }
  else {
    if (*pbRam80201448 < 5) {
      *pbRam80201448 = 5;
      *pbRam8020144c = *pbRam8020144c & 0xf8 | 1;
    }
    uRam80206e68 = 0;
    FUN_8004360c();
    uVar3 = FUN_80044794(3);
    rtl_write_special(0x1c,(int)uVar3);
    rtl_write_special(0x1d,(int)((ulonglong)uVar3 >> 0x20));
    uVar1 = rtl_read_special(0x1a);
    uVar2 = rtl_read_special(0x1b);
    puRam8020a7fc = auStack_30;
    FUN_8004b524(uVar1,uVar2);
    rtl_write_special(0x18,uRam8020a7d4);
    rtl_read_special(0x1a);
    FUN_8004b464(uRam8020a7dc,uRam8020a7e0,uRam8020a7e4,uRam8020a7e8);
    FUN_80044794(2);
    FUN_800434e0(0);
  }
  uStack_20 = 0;
  FUN_80057b14(0,0,1,0);
  FUN_8004156c(1,uStack_18);
  return;
}
