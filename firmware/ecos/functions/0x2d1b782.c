// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a76e、FUN_ram_02d1a730，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d1b782
// 地址：0x2d1b782
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1b782(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  code *pcVar7;
  undefined4 local_34;

  if (param_2 == 0) {
    pcVar7 = *(code **)(param_1 + 0x18);
    puVar6 = (uint *)(param_1 + 0x20);
    iVar1 = FUN_ram_02d1a76e();
    local_34 = (*pcVar7)(*(undefined4 *)(param_1 + 0x50));
    iVar2 = FUN_ram_02d1a76e();
  }
  else {
    pcVar7 = *(code **)(param_1 + 0x1c);
    puVar6 = (uint *)(param_1 + 0x2c);
    iVar1 = FUN_ram_02d1a730();
    local_34 = (*pcVar7)(*(undefined4 *)(param_1 + 0x50));
    iVar2 = FUN_ram_02d1a730();
  }
  uVar4 = iVar2 - iVar1;
  iVar1 = param_1 + param_2 * 8;
  uVar3 = *(uint *)(iVar1 + 0x38);
  uVar5 = uVar3 + uVar4;
  param_1 = param_1 + param_2 * 4;
  *(uint *)(iVar1 + 0x38) = uVar5;
  *(uint *)(iVar1 + 0x3c) = (uint)(uVar5 < uVar3) + *(int *)(iVar1 + 0x3c);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  if (*puVar6 < uVar4) {
    if (puVar6[1] < uVar4) {
      *puVar6 = puVar6[1];
      if (puVar6[2] < uVar4) {
        puVar6[1] = puVar6[2];
        puVar6[2] = uVar4;
      }
      else {
        puVar6[1] = uVar4;
      }
    }
    else {
      *puVar6 = uVar4;
    }
  }
  return local_34;
}
