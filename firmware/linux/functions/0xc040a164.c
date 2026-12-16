// 功能：按硬件能力保存 d0 至 d15 或 d0 至 d31，再保存浮点控制和有效的异常指令字段。
// 名称：vfp_save_state
// 地址：0xc040a164
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_save_state(undefined8 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_r12;
  undefined4 in_fpscr;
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

  *param_1 = in_d0;
  param_1[1] = in_d1;
  param_1[2] = in_d2;
  param_1[3] = in_d3;
  param_1[4] = in_d4;
  param_1[5] = in_d5;
  param_1[6] = in_d6;
  param_1[7] = in_d7;
  param_1[8] = unaff_d8;
  param_1[9] = unaff_d9;
  param_1[10] = unaff_d10;
  param_1[0xb] = unaff_d11;
  param_1[0xc] = unaff_d12;
  param_1[0xd] = unaff_d13;
  param_1[0xe] = unaff_d14;
  param_1[0xf] = unaff_d15;
  if ((in_mvfr0 & 0xf) == 2) {
    param_1[0x10] = in_d16;
    param_1[0x11] = in_d17;
    param_1[0x12] = in_d18;
    param_1[0x13] = in_d19;
    param_1[0x14] = in_d20;
    param_1[0x15] = in_d21;
    param_1[0x16] = in_d22;
    param_1[0x17] = in_d23;
    param_1[0x18] = in_d24;
    param_1[0x19] = in_d25;
    param_1[0x1a] = in_d26;
    param_1[0x1b] = in_d27;
    param_1[0x1c] = in_d28;
    param_1[0x1d] = in_d29;
    param_1[0x1e] = in_d30;
    param_1[0x1f] = in_d31;
  }
  if (((param_2 & 0x80000000) != 0) && (param_4 = in_mvfr1, (param_2 & 0x10000000) != 0)) {
    in_r12 = in_mvfr0;
  }
  *(uint *)(param_1 + 0x20) = param_2;
  *(undefined4 *)((int)param_1 + 0x104) = in_fpscr;
  *(undefined4 *)(param_1 + 0x21) = param_4;
  *(uint *)((int)param_1 + 0x10c) = in_r12;
  return;
}
