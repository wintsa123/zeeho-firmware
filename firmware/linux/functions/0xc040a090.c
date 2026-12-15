// 功能：识别内核态异常和原有 VFP 状态，按需保存旧寄存器、重载或处理异常。
// 名称：vfp_support_entry
// 地址：0xc040a090
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_support_entry(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined4 unaff_r6;
  uint unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 *unaff_r10;
  int unaff_r11;
  uint in_fpscr;
  uint in_fpexc;
  uint in_mvfr0;
  undefined4 in_mvfr1;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined8 in_d30;
  undefined8 in_d31;
  uint in_stack_00000040;

  iVar1 = _vfp_current_hw_state_address;
  if ((in_stack_00000040 & 0x1f) != 0x10) {
    if ((int)(in_fpexc << 1) < 0) {
      printk(&DAT_c0747fbc);
      return;
    }
    printk(&DAT_c0747ff0);
    return;
  }
  if ((in_fpexc & 0x40000000) == 0) {
    uVar2 = in_fpexc | 0x40000000;
    puVar3 = *(undefined8 **)(_vfp_current_hw_state_address + unaff_r11 * 4);
    if (puVar3 != unaff_r10) {
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = in_d0;
        puVar3[1] = in_d1;
        puVar3[2] = in_d2;
        puVar3[3] = in_d3;
        puVar3[4] = in_d4;
        puVar3[5] = in_d5;
        puVar3[6] = in_d6;
        puVar3[7] = in_d7;
        puVar3[8] = unaff_d8;
        puVar3[9] = unaff_d9;
        puVar3[10] = unaff_d10;
        puVar3[0xb] = unaff_d11;
        puVar3[0xc] = unaff_d12;
        puVar3[0xd] = unaff_d13;
        puVar3[0xe] = unaff_d14;
        puVar3[0xf] = unaff_d15;
        if ((in_mvfr0 & 0xf) == 2) {
          puVar3[0x10] = in_d16;
          puVar3[0x11] = in_d17;
          puVar3[0x12] = in_d18;
          puVar3[0x13] = in_d19;
          puVar3[0x14] = in_d20;
          puVar3[0x15] = in_d21;
          puVar3[0x16] = in_d22;
          puVar3[0x17] = in_d23;
          puVar3[0x18] = in_d24;
          puVar3[0x19] = in_d25;
          puVar3[0x1a] = in_d26;
          puVar3[0x1b] = in_d27;
          puVar3[0x1c] = in_d28;
          puVar3[0x1d] = in_d29;
          puVar3[0x1e] = in_d30;
          puVar3[0x1f] = in_d31;
        }
        if (((in_fpexc & 0x80000000) != 0) && (unaff_r6 = in_mvfr1, (in_fpexc & 0x10000000) != 0)) {
          unaff_r8 = in_mvfr0;
        }
        *(uint *)(puVar3 + 0x20) = uVar2;
        *(uint *)((int)puVar3 + 0x104) = in_fpscr;
        *(undefined4 *)(puVar3 + 0x21) = unaff_r6;
        *(uint *)((int)puVar3 + 0x10c) = unaff_r8;
      }
      *(undefined8 **)(iVar1 + unaff_r11 * 4) = unaff_r10;
      uVar2 = *(uint *)(unaff_r10 + 0x20);
    }
    if ((uVar2 & 0x80000000) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc040a13c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  else if (((in_fpexc & 0xa0000000) == 0) && ((in_fpscr & 0x1000) == 0)) {
    if ((in_fpscr & 0x70000) == 0) {
      return;
    }
    process_exception(param_1,in_fpexc | 0x20000000);
    return;
  }
  VFP_bounce();
  return;
}
