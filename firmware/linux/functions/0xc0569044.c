// 功能：添加 interrupt_randomness。
// 名称：add_interrupt_randomness
// 地址：0xc0569044
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void add_interrupt_randomness(uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_lr;
  uint auStack_24 [2];

  puVar1 = DAT_c081cf74;
  iVar2 = read_current_timer(auStack_24);
  if ((iVar2 == 0) && (auStack_24[0] != 0)) {
    param_1 = auStack_24[0] ^ DAT_c08210f8 ^ param_1;
    if (puVar1 == (uint *)0x0) goto LAB_c05690ac;
  }
  else {
    if (puVar1 == (uint *)0x0) {
      param_1 = DAT_c08210f8 ^ param_1;
      goto LAB_c05690ac;
    }
    uVar4 = (uint)DAT_c082110c;
    if (uVar4 < 0x12) {
      DAT_c082110c = DAT_c082110c + 1;
      puVar5 = puVar1 + uVar4;
    }
    else {
      DAT_c082110c = 1;
      puVar5 = puVar1;
    }
    param_1 = param_1 ^ DAT_c08210f8 ^ *puVar5;
  }
  unaff_lr = puVar1[0xf];
LAB_c05690ac:
  uVar6 = DAT_c08210fc ^ 0xffff8ad0;
  uVar3 = (DAT_c0821100 ^ unaff_lr) + DAT_c0821104;
  uVar7 = uVar3 ^ (uVar6 >> 0x1a | uVar6 << 6);
  uVar4 = param_1 + uVar6 ^ (DAT_c0821104 >> 5 | DAT_c0821104 << 0x1b);
  uVar3 = uVar3 + uVar4;
  uVar6 = param_1 + uVar6 + uVar7;
  uVar4 = uVar6 ^ (uVar4 >> 0x12 | uVar4 << 0xe);
  uVar7 = uVar3 ^ (uVar7 >> 0x10 | uVar7 << 0x10);
  uVar3 = uVar3 + uVar4;
  uVar6 = uVar6 + uVar7;
  uVar4 = uVar6 ^ (uVar4 >> 5 | uVar4 << 0x1b);
  uVar7 = uVar3 ^ (uVar7 >> 0x1a | uVar7 << 6);
  DAT_c082110e = DAT_c082110e + 1;
  DAT_c08210f8 = uVar6 + uVar7;
  DAT_c0821100 = uVar3 + uVar4;
  DAT_c08210fc = DAT_c0821100 ^ (uVar7 >> 0x10 | uVar7 << 0x10);
  DAT_c0821104 = DAT_c08210f8 ^ (uVar4 >> 0x12 | uVar4 << 0xe);
  if (_DAT_c08493f4 == 0) {
    if ((0x3f < DAT_c082110e) && (iVar2 = crng_fast_load(&DAT_c08210f8,0x10), iVar2 != 0)) {
      DAT_c082110e = 0;
      DAT_c0821108 = -30000;
    }
  }
  else if ((0x3f < DAT_c082110e) || (DAT_c0821108 + 0x7594 < 0)) {
    DAT_c0821108 = -30000;
    _mix_pool_bytes(&DAT_c0820ea0,&DAT_c08210f8,0x10);
    DAT_c082110e = 0;
    credit_entropy_bits(&DAT_c0820ea0,1);
  }
  return;
}
