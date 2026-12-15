// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e35e、FUN_ram_02d84fd4、FUN_ram_02d85648，操作全局量 LAB_ram_02d83586，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d85680
// 地址：0x2d85680
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d85680(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x14);
  iVar1 = FUN_ram_02d7e35e(uVar4);
  if (iVar1 < 1) {
    return 0;
  }
  iVar1 = FUN_ram_02d84fd4(param_1);
  if (iVar1 != 0) {
    *(int *)(iVar3 + 0x44) = iVar1;
    iVar1 = FUN_ram_02d85648(param_1);
    if (iVar1 == 4) {
      uVar4 = FUN_ram_02d7e35e(uVar4);
      *(undefined4 *)(iVar3 + 0x34) = uVar4;
      pcVar2 = (code *)&LAB_ram_02d83586;
    }
    else {
      pcVar2 = FUN_ram_02d83820;
    }
    *(code **)(iVar3 + 8) = pcVar2;
  }
  return 1;
}
