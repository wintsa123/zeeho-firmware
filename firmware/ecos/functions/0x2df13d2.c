// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02df13d2
// 地址：0x2df13d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df13d2(int param_1,uint param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;

  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  uVar2 = param_2 & 0xf;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  local_24 = 0;
  if (uVar2 == 2) {
    puVar3 = (uint *)(*(int *)(param_1 + 0x324) + param_3 * 4);
    if (*(uint *)(*(int *)(param_1 + 0x32c) + param_3 * 4) <= *puVar3) {
      return 1;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x9e0);
    *(int *)(param_1 + 0x9e0) = param_3;
    iVar1 = FUN_ram_02df00d8(param_1,param_4,*puVar3,&local_40);
    puVar3 = (uint *)(*(int *)(param_1 + 0x328) + param_3 * 8);
    *puVar3 = local_40;
    puVar3[1] = local_3c;
    *(undefined4 *)(param_1 + 0x9e0) = uVar4;
    puVar3 = (uint *)(*(int *)(param_1 + 0x314) + param_5 * 0x18);
    uVar2 = param_3 << 0x14 | 2;
  }
  else if (uVar2 == 1) {
    puVar3 = (uint *)(*(int *)(param_1 + 0x318) + param_3 * 4);
    if (*(uint *)(*(int *)(param_1 + 800) + param_3 * 4) <= *puVar3) {
      return 1;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x9dc);
    *(int *)(param_1 + 0x9dc) = param_3;
    iVar1 = FUN_ram_02df00d8(param_1,param_4,*puVar3,&local_48);
    puVar3 = (uint *)(*(int *)(param_1 + 0x31c) + param_3 * 8);
    *puVar3 = local_48;
    puVar3[1] = local_44;
    *(undefined4 *)(param_1 + 0x9dc) = uVar4;
    puVar3 = (uint *)(*(int *)(param_1 + 0x314) + param_5 * 0x18);
    uVar2 = param_3 << 0x10 | 1;
    local_40 = local_48;
    local_3c = local_44;
  }
  else if (uVar2 == 3) {
    if (*(uint *)(*(int *)(param_1 + 0x338) + param_3 * 4) <=
        *(uint *)(*(int *)(param_1 + 0x334) + param_3 * 4)) {
      return 1;
    }
    uVar2 = param_2 >> 0x18 & 0xf;
    uVar4 = *(undefined4 *)(param_1 + 0x9e4);
    *(uint *)(param_1 + 0x9e4) = uVar2;
    iVar1 = FUN_ram_02df00d8(param_1,param_4,*(undefined4 *)(*(int *)(param_1 + 0x334) + uVar2 * 4),
                             &local_38);
    puVar3 = (uint *)(*(int *)(param_1 + 0x330) + uVar2 * 8);
    *puVar3 = local_38;
    puVar3[1] = local_34;
    *(undefined4 *)(param_1 + 0x9e4) = uVar4;
    puVar3 = (uint *)(*(int *)(param_1 + 0x314) + param_5 * 0x18);
    uVar2 = uVar2 << 0x18 | 3;
    local_40 = local_38;
    local_3c = local_34;
  }
  else if (uVar2 == 4) {
    if (*(uint *)(*(int *)(param_1 + 0x344) + param_3 * 4) <=
        *(uint *)(*(int *)(param_1 + 0x340) + param_3 * 4)) {
      return 1;
    }
    param_2 = param_2 >> 0x1c;
    uVar4 = *(undefined4 *)(param_1 + 0x9e8);
    *(uint *)(param_1 + 0x9e8) = param_2;
    iVar1 = FUN_ram_02df00d8(param_1,param_4,
                             *(undefined4 *)(*(int *)(param_1 + 0x340) + param_2 * 4),&local_30);
    puVar3 = (uint *)(*(int *)(param_1 + 0x33c) + param_2 * 8);
    *puVar3 = local_30;
    puVar3[1] = local_2c;
    *(undefined4 *)(param_1 + 0x9e8) = uVar4;
    puVar3 = (uint *)(*(int *)(param_1 + 0x314) + param_5 * 0x18);
    uVar2 = param_2 << 0x1c | 4;
    local_40 = local_30;
    local_3c = local_2c;
  }
  else {
    if (uVar2 != 5) {
      return 1;
    }
    puVar3 = (uint *)(*(int *)(param_1 + 0x348) + param_3 * 4);
    if (*(uint *)(*(int *)(param_1 + 0x350) + param_3 * 4) <= *puVar3) {
      return 1;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x9ec);
    *(int *)(param_1 + 0x9ec) = param_3;
    iVar1 = FUN_ram_02df00d8(param_1,param_4,*puVar3,&local_28);
    puVar3 = (uint *)(*(int *)(param_1 + 0x34c) + param_3 * 8);
    *puVar3 = local_28;
    puVar3[1] = local_24;
    *(undefined4 *)(param_1 + 0x9ec) = uVar4;
    puVar3 = (uint *)(*(int *)(param_1 + 0x314) + param_5 * 0x18);
    uVar2 = param_3 << 0xc | 5;
    local_40 = local_28;
    local_3c = local_24;
  }
  *puVar3 = uVar2;
  puVar3[2] = local_40;
  puVar3[3] = local_3c;
  if (iVar1 == 2) {
    return 2;
  }
  return 1;
}
