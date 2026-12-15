// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02df216e
// 地址：0x2df216e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02df216e(int param_1,int param_2)

{
  int iVar1;
  int local_20 [2];

  local_20[0] = 0;
  local_20[1] = 0;
  iVar1 = FUN_ram_02df00d8(param_1,0x14,
                           *(int *)(*(int *)(param_1 + 0x410) + param_2 * 0x38 + 0x24) +
                           *(int *)(param_1 + 0x380),local_20);
  if (iVar1 != 2) {
    iVar1 = param_2 * 0x38 + *(int *)(param_1 + 0x410);
    iVar1 = (local_20[0] + *(int *)(*(int *)(param_1 + 0x2d8) + *(int *)(iVar1 + 0x24) * 4)) -
            *(int *)(iVar1 + 0x18);
  }
  return iVar1;
}
