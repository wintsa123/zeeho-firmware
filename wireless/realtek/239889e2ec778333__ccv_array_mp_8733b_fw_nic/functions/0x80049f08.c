// 功能：记录当前执行位置，按状态位决定是否转存一组寄存器值。末尾进入自跳转，特殊寄存器编号按指令保留。
// 名称：FUN_80049f08
// 地址：0x80049f08
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
void FUN_80049f08(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  puVar2 = puRam80201b50;
  puVar1 = puRam8020180c;
  *puRam8020180c = 0x80049f09;
  if ((*puVar2 & 1) == 0) {
    *puVar1 = 0x80049f0a;
    return;
  }
  uVar9 = *puRam80201b54;
  uVar8 = *puRam80201b58;
  uVar7 = *puRam80201b5c;
  uVar6 = *puRam80201b60;
  uVar5 = *puRam80201b64;
  iVar3 = *piRam80201b68;
  if (iVar3 != 0) {
    *puRam80201b6c = 1;
    *puRam80201b70 = uVar9;
    *puRam80201954 = uVar8;
    *puRam80201b74 = uVar7;
    *puRam80201b78 = uVar6;
    *puRam80201b7c = uVar5;
    *piRam80201b80 = iVar3;
    uVar4 = *puRam80201840;
    *puRam80201840 = uVar4 | uRam8020158c;
    rtl_write_special(0x1c,uVar4 | uRam8020158c);
    rtl_write_special(0x1d,puRam80201840);
    rtl_read_special(0xe);
    rtl_read_special(0x1a);
    rtl_read_special(0x1b);
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
