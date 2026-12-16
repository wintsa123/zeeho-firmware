// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、id、FUN_ram_02da4146、FUN_ram_02da402c，使用字符串 "instance id (%d) exceed PIP_INSTANCE_NUM "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da4a32
// 地址：0x2da4a32
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da4a32(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_gp;

  if (3 < param_1) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
    return 1;
  }
  uVar1 = FUN_ram_02da4146(param_1,0);
  uVar2 = FUN_ram_02da402c(param_1,0);
  if (uVar1 < 0x20) {
    iVar3 = unaff_gp + 0x1b0b8 + param_1 * 0x468;
    *(int *)(iVar3 + 0xec) = (1 << (uVar1 & 0x1f)) + -1;
    *(undefined4 *)(iVar3 + 0xf0) = 0;
    if (uVar2 < 0x20) {
      *(int *)(iVar3 + 0xf4) = (1 << (uVar2 - 1 & 0x1f)) + -1;
      *(undefined4 *)(iVar3 + 0xf8) = 0;
      return 0;
    }
  }
  return 9;
}
