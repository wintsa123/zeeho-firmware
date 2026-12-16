// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、id、FUN_ram_02d10ba6，使用字符串 "instance id (%d) exceed PIP_INSTANCE_NUM "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da4098
// 地址：0x2da4098
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da4098(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_gp;

  if (3 < param_1) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n");
    return 1;
  }
  iVar4 = unaff_gp + 0x1b0b8;
  iVar1 = iVar4 + param_1 * 0x468;
  uVar2 = *(uint *)(iVar1 + 0x10);
  if (uVar2 == 0) {
    uVar2 = *(int *)(iVar1 + 0x1c) + 1;
  }
  if (0x1f < (int)uVar2) {
    return 9;
  }
  iVar1 = iVar4 + param_1 * 0x468;
  uVar3 = uVar2 << 2;
  *(int *)(iVar1 + 0xe4) = (1 << (uVar2 & 0x1f)) + -1;
  *(undefined4 *)(iVar1 + 0xe8) = 0;
  if (0x13 < uVar3) {
    uVar3 = 0x14;
  }
  FUN_ram_02d10ba6(iVar4 + param_1 * 0x468 + 100,unaff_gp + 0x1a050,uVar3);
  return 0;
}
