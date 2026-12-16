// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0771a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e07974
// 地址：0x2e07974
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e07974(int param_1,uint param_2,uint *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_24;

  if (4 < param_2) {
    return -1;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_ram_02e0771a(param_1,*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x14));
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    return -4;
  }
  local_24 = *(uint *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x10);
  uVar4 = 0;
  for (; (iVar3 != 0 && (param_2 != 0)); param_2 = param_2 - 1) {
    iVar3 = iVar3 + -1;
    pbVar1 = (byte *)(*(int *)(param_1 + 8) + local_24);
    local_24 = local_24 + 1;
    uVar4 = (uint)*pbVar1 + uVar4 * 0x100;
  }
  *(uint *)(param_1 + 0xc) = local_24;
  local_24 = *(uint *)(param_1 + 0x14);
  *(int *)(param_1 + 0x10) = iVar3;
  do {
    if (param_2 == 0) break;
    iVar2 = iVar2 + -1;
    param_2 = param_2 - 1;
    pbVar1 = (byte *)(*(int *)(param_1 + 4) + local_24);
    local_24 = local_24 + 1;
    uVar4 = (uint)*pbVar1 + uVar4 * 0x100;
  } while (iVar2 != 0);
  *(int *)(param_1 + 0x18) = iVar2;
  *(uint *)(param_1 + 0x14) = local_24;
  *param_3 = uVar4;
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_ram_02e07974(param_1,param_2,&local_24);
    if (iVar2 == 0) {
      *param_3 = uVar4 << ((param_2 & 3) << 3) | local_24;
      return 0;
    }
  }
  return iVar2;
}
