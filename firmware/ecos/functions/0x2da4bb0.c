// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da4b72、FUN_ram_02e6869e、id，使用字符串 "instance id (%d) exceed PIP_INSTANCE_NUM "，根据条件分支处理。
// 名称：FUN_ram_02da4bb0
// 地址：0x2da4bb0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da4bb0(uint param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_gp;

  if (param_1 < 4) {
    puVar2 = (undefined4 *)(unaff_gp + 0x1b0b8 + param_1 * 0x468);
    uVar1 = *(undefined4 *)(unaff_gp + 0x1af10 + param_1 * 0x20);
    puVar2[6] = 2;
    *puVar2 = uVar1;
    puVar2[3] = uVar1;
    FUN_ram_02da4b72(param_1,0);
    puVar2[0x2e] = 1;
    puVar2[0x2f] = 0;
    return;
  }
  FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
  return;
}
