// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d31168，使用字符串 "assertion failed: 0"，并访问全局量 LAB_ram_02d39ade，根据条件分支处理。
// 名称：FUN_ram_02d399e8
// 地址：0x2d399e8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d399e8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_a4;
  int extraout_a5;

  FUN_ram_02d10b6c(param_1,0,300);
  iVar1 = param_3 >> 0xc;
  iVar5 = param_2 >> 0xc;
  if (param_4 == 0) {
    if (((param_2 == 8000) || (param_2 == 12000)) || (param_2 == 16000)) {
      if (param_3 == 8000) goto LAB_ram_02d39ade;
      if (param_3 == 12000) goto LAB_ram_02d39ade;
      if (param_3 == 16000) goto LAB_ram_02d39ade;
      if (param_3 == 24000) goto LAB_ram_02d39ade;
      if (param_3 == 48000) goto LAB_ram_02d39ade;
    }
    uVar4 = 0x65;
  }
  else {
    if ((((param_2 == 8000) || (param_2 == 12000)) ||
        ((param_2 == 16000 || ((param_2 == 24000 || (param_2 == 48000)))))) &&
       ((param_3 == 8000 || ((param_3 == 12000 || (param_3 == 16000)))))) {
      iVar1 = (int)(iVar1 - (uint)(16000 < param_3)) >> (24000 < param_3);
      puVar2 = &UNK_ram_02e89f74 +
               (((int)(iVar5 - (uint)(16000 < param_2)) >> (24000 < param_2)) + -1) * 3;
      goto LAB_ram_02d39b0c;
    }
    uVar4 = 0x5e;
  }
  while( true ) {
    iVar1 = FUN_ram_02d31168("assertion failed: 0","silk/resampler.c",uVar4);
    iVar5 = extraout_a4;
    param_3 = extraout_a5;
LAB_ram_02d39ade:
    iVar1 = (int)(iVar1 - (uint)(16000 < param_3)) >> (24000 < param_3);
    puVar2 = &UNK_ram_02e89f64 +
             (((int)(iVar5 - (uint)(16000 < param_2)) >> (24000 < param_2)) + -1) * 5;
LAB_ram_02d39b0c:
    *(int *)(param_1 + 0x124) = (int)(char)puVar2[iVar1 + -1];
    *(int *)(param_1 + 0x120) = param_3 / 1000;
    *(int *)(param_1 + 0x11c) = param_2 / 1000;
    *(int *)(param_1 + 0x10c) = (param_2 / 1000) * 10;
    if (param_2 < param_3) {
      if (param_3 == param_2 << 1) {
        *(undefined4 *)(param_1 + 0x108) = 1;
        goto LAB_ram_02d39b72;
      }
      *(undefined4 *)(param_1 + 0x108) = 2;
      iVar5 = 1;
      goto LAB_ram_02d39c16;
    }
    if (param_2 <= param_3) {
      iVar5 = 0;
      *(undefined4 *)(param_1 + 0x108) = 0;
      goto LAB_ram_02d39c16;
    }
    *(undefined4 *)(param_1 + 0x108) = 3;
    if (param_3 << 2 == param_2 * 3) {
      *(undefined4 *)(param_1 + 0x118) = 3;
      *(undefined4 *)(param_1 + 0x114) = 0x12;
      puVar2 = &DAT_ram_02e8a0d0;
      goto LAB_ram_02d39b6e;
    }
    if (param_3 * 3 == param_2 << 1) {
      *(undefined4 *)(param_1 + 0x118) = 2;
      *(undefined4 *)(param_1 + 0x114) = 0x12;
      puVar2 = &DAT_ram_02e8a0a8;
      goto LAB_ram_02d39b6e;
    }
    if (param_3 << 1 == param_2) {
      *(undefined4 *)(param_1 + 0x114) = 0x18;
      *(undefined4 *)(param_1 + 0x118) = 1;
      puVar2 = &DAT_ram_02e8a08c;
      goto LAB_ram_02d39b6e;
    }
    if (param_3 * 3 == param_2) {
      *(undefined4 *)(param_1 + 0x118) = 1;
      *(undefined4 *)(param_1 + 0x114) = 0x24;
      puVar2 = &DAT_ram_02e8a064;
      goto LAB_ram_02d39b6e;
    }
    if (param_3 << 2 == param_2) {
      *(undefined4 *)(param_1 + 0x118) = 1;
      *(undefined4 *)(param_1 + 0x114) = 0x24;
      puVar2 = &DAT_ram_02e8a03c;
      goto LAB_ram_02d39b6e;
    }
    if (param_3 * 6 == param_2) break;
    uVar4 = 0x9a;
  }
  *(undefined4 *)(param_1 + 0x118) = 1;
  *(undefined4 *)(param_1 + 0x114) = 0x24;
  puVar2 = &DAT_ram_02e8a014;
LAB_ram_02d39b6e:
  *(undefined **)(param_1 + 0x128) = puVar2;
LAB_ram_02d39b72:
  iVar5 = 0;
LAB_ram_02d39c16:
  *(int *)(param_1 + 0x110) = (param_2 << iVar5 + 0xe) / param_3 << 2;
  while (uVar3 = *(uint *)(param_1 + 0x110),
        (int)(((int)((uVar3 & 0xffff) * (int)(short)param_3) >> 0x10) +
              ((int)uVar3 >> 0x10) * (int)(short)param_3 + uVar3 * ((param_3 >> 0xf) + 1 >> 1)) <
        param_2 << iVar5) {
    *(uint *)(param_1 + 0x110) = uVar3 + 1;
  }
  return 0;
}
