// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e1f8、FUN_ram_02d84d64、FUN_ram_02d84dda，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02da5fc0
// 地址：0x2da5fc0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da5fc0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x1c);
  do {
    iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0x10));
    if (iVar1 != 0) break;
    iVar1 = (**(code **)(iVar2 + 8))(param_1,*(code **)(iVar2 + 8));
  } while (iVar1 == 1);
  if (*(char *)(iVar2 + 0x2d35c) == '\x01') {
    if (*(int *)(iVar3 + 4) == 0x20) {
      FUN_ram_02d84d64(param_1,*(undefined4 *)(iVar2 + 0x2d348),0);
    }
    else {
      FUN_ram_02d84dda(param_1,*(undefined4 *)(iVar2 + 0x2d348));
    }
    *(undefined1 *)(iVar2 + 0x2d35c) = 0;
  }
  return;
}
