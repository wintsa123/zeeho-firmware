// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02da4d62、LAB_ram_02da4d50，根据条件分支处理，读写参数对象字段，使用常量 0xd5c、0xdfc、0xcbc。
// 名称：FUN_ram_02da4c7e
// 地址：0x2da4c7e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da4c7e(int param_1,int param_2,uint param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  if (0x13 < param_3) {
    return 9;
  }
  if (param_1 == 0) {
    if (param_2 == 1) {
      *param_4 = *(uint *)(unaff_gp + -0xd5c + param_3 * 4);
      *param_5 = *(uint *)(unaff_gp + -0xdfc + param_3 * 4);
      return 0;
    }
    if (param_2 == 2) {
      uVar2 = *(uint *)(unaff_gp + -0xcbc + param_3 * 4);
      *param_4 = *(uint *)(unaff_gp + -0xc1c + param_3 * 4);
      uVar2 = uVar2 | (uint)*(byte *)(unaff_gp + 0xff4) << 0x15;
    }
    else {
      *param_4 = *(uint *)(unaff_gp + -0xb74) | *(int *)(unaff_gp + -0xc1c + param_3 * 4) << 10;
      uVar2 = *(uint *)(unaff_gp + -0xb7c) | *(int *)(unaff_gp + -0xcbc + param_3 * 4) << 10;
    }
    *param_5 = uVar2;
    return 0;
  }
  if (param_1 == 1) {
    if (param_2 != 1) {
      if (param_2 != 2) {
        *param_4 = *(uint *)(unaff_gp + -0x1094) | *(int *)(unaff_gp + -0x113c + param_3 * 4) << 10;
        uVar2 = *(uint *)(unaff_gp + -0x109c) | *(int *)(unaff_gp + -0x11dc + param_3 * 4) << 10;
        goto LAB_ram_02da4d62;
      }
      uVar2 = *(uint *)(unaff_gp + -0x11dc + param_3 * 4);
      *param_4 = *(uint *)(unaff_gp + -0x113c + param_3 * 4);
      *param_5 = uVar2 | (uint)*(byte *)(unaff_gp + 0xff4) << 0x15;
      if (*(char *)(unaff_gp + -0x1e08f) == '\0') {
        return 0;
      }
      param_3 = param_3 + 0x14;
      goto LAB_ram_02da4d50;
    }
    *param_4 = *(uint *)(unaff_gp + -0x127c + param_3 * 4);
    iVar1 = unaff_gp + -0x131c;
  }
  else {
    if (1 < param_1 - 2U) {
      return 0;
    }
    param_3 = param_3 + param_1 * 0x14;
LAB_ram_02da4d50:
    *param_4 = *(uint *)(unaff_gp + -0x16fc + param_3 * 4);
    iVar1 = unaff_gp + -0x183c;
  }
  uVar2 = *(uint *)(iVar1 + param_3 * 4);
LAB_ram_02da4d62:
  *param_5 = uVar2;
  return 0;
}
