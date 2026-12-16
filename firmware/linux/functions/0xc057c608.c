// 功能：GPU 硬件接口查询芯片型号、版本和特性字段。
// 名称：gckHARDWARE_QueryChipIdentity
// 地址：0xc057c608
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_QueryChipIdentity(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 0x14);
  param_2[1] = uVar2;
  uVar1 = *(uint *)(param_1 + 0x18);
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar1 = uVar1 & 0xfffffffe | *(uint *)(param_1 + 0x74) & 1;
  }
  if ((int)(uVar1 << 0x1a) < 0) {
    uVar1 = uVar1 & 0xffffffdf | (*(uint *)(param_1 + 0x78) & 1) << 5;
  }
  if (*(int *)(param_1 + 0x10) == 0x500) {
    if (2 < uVar2) goto LAB_c057c63c;
  }
  else if (*(int *)(param_1 + 0x10) != 0x300) goto LAB_c057c63c;
  uVar1 = uVar1 | 0x200;
LAB_c057c63c:
  param_2[2] = uVar1;
  param_2[3] = *(undefined4 *)(param_1 + 0x1c);
  param_2[4] = *(undefined4 *)(param_1 + 0x20);
  param_2[5] = *(undefined4 *)(param_1 + 0x24);
  param_2[6] = *(undefined4 *)(param_1 + 0x28);
  param_2[7] = *(undefined4 *)(param_1 + 0x2c);
  param_2[8] = *(undefined4 *)(param_1 + 0x30);
  param_2[9] = *(undefined4 *)(param_1 + 0x34);
  param_2[10] = *(undefined4 *)(param_1 + 0x38);
  param_2[0xb] = *(undefined4 *)(param_1 + 0x3c);
  param_2[0xc] = *(undefined4 *)(param_1 + 0x40);
  param_2[0xd] = *(undefined4 *)(param_1 + 0x44);
  param_2[0xe] = *(undefined4 *)(param_1 + 0x48);
  param_2[0xf] = *(undefined4 *)(param_1 + 0x4c);
  param_2[0x10] = *(undefined4 *)(param_1 + 0x50);
  param_2[0x11] = *(undefined4 *)(param_1 + 0x54);
  param_2[0x12] = *(undefined4 *)(param_1 + 0x58);
  param_2[0x13] = *(undefined4 *)(param_1 + 0x5c);
  param_2[0x14] = *(undefined4 *)(param_1 + 0x60);
  param_2[0x15] = *(undefined4 *)(param_1 + 100);
  param_2[0x16] = *(undefined4 *)(param_1 + 0x68);
  param_2[0x17] = *(undefined4 *)(param_1 + 0x6c);
  param_2[0x18] = *(undefined4 *)(param_1 + 0x70);
  return 0;
}
