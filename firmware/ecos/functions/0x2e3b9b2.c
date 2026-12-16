// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e3ba3a，根据条件分支处理，读写参数对象字段，使用常量 0x100、0x104、0x108。
// 名称：FUN_ram_02e3b9b2
// 地址：0x2e3b9b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3b9b2(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_gp;
  int local_7c [25];

  local_7c[0] = 0xd0;
  local_7c[1] = 0xd4;
  local_7c[2] = 0xd8;
  local_7c[3] = 0xdc;
  local_7c[4] = 0xe0;
  local_7c[5] = 0xe4;
  local_7c[6] = 0xe8;
  local_7c[7] = 0xec;
  local_7c[8] = 0xf0;
  local_7c[9] = 0xf4;
  local_7c[10] = 0xf8;
  local_7c[0xb] = 0xfc;
  local_7c[0xc] = 0x100;
  local_7c[0xd] = 0x104;
  local_7c[0xe] = 0x108;
  local_7c[0xf] = 0x10c;
  local_7c[0x10] = 0x110;
  local_7c[0x11] = 0x114;
  local_7c[0x12] = 0x118;
  local_7c[0x13] = 0x11c;
  local_7c[0x14] = 0x120;
  local_7c[0x15] = 0x124;
  local_7c[0x16] = 0x128;
  local_7c[0x17] = 300;
  local_7c[0x18] = 0x130;
  uVar1 = (uint)*(byte *)(param_2 + 2);
  uVar5 = *(byte *)(param_2 + 1) - 0x7f;
  if (0x18 < uVar1) {
    uVar1 = 0x18;
  }
  iVar6 = local_7c[uVar1];
  uVar1 = (uVar1 + 0x62) * 2;
  uVar2 = uVar5 + (int)(uVar1 * iVar6) / 0x100;
  if (0xff < (int)uVar2) {
    iVar3 = uVar2 - 0xff;
    uVar2 = 0xff;
    uVar1 = uVar1 - (iVar3 * 0x100) / iVar6;
  }
  uVar7 = 0;
  if ((int)uVar5 < 0) {
    uVar7 = (int)(uVar5 * -0x100) / iVar6;
    if (uVar7 != 0) {
      uVar5 = 0;
      uVar8 = 0;
      goto LAB_ram_02e3ba3a;
    }
    uVar5 = 0;
  }
  uVar8 = 0x100;
LAB_ram_02e3ba3a:
  if (uVar1 == 0xff) {
    iVar3 = 0x100;
  }
  else {
    iVar3 = (int)((0xff - uVar2) * 0x100) / (int)(0xff - uVar1);
  }
  iVar4 = *(int *)(unaff_gp + 0xe94);
  *(uint *)(iVar4 + 0x904) = *(uint *)(iVar4 + 0x904) | 8;
  *(uint *)(iVar4 + 0x908) = (uVar1 & 0xff) << 8 | uVar7;
  *(uint *)(iVar4 + 0x90c) = (uVar2 & 0xff) << 8 | uVar5;
  *(uint *)(iVar4 + 0x910) = uVar8 * (uVar8 < 0x7ff) | (uint)(0x7fe < uVar8) * 0x7ff;
  *(uint *)(iVar4 + 0x914) = iVar6 * (uint)(iVar6 < 0x7ff) & 0x7ff | (uint)(0x7fe < iVar6) * 0x7ff;
  *(uint *)(iVar4 + 0x918) = iVar3 * (uint)(iVar3 < 0x7ff) & 0x7ff | (uint)(0x7fe < iVar3) * 0x7ff;
  *(undefined4 *)(iVar4 + 0x950) = 0x100;
  *(uint *)(iVar4 + 0x900) = *(uint *)(iVar4 + 0x900) | 2;
  iVar6 = unaff_gp + param_1 * 0x78;
  *(uint *)(iVar6 + 0x948) = *(uint *)(iVar6 + 0x948) | 2;
  *(undefined1 *)(unaff_gp + 0x890 + param_1 * 2) = 1;
  return 0;
}
