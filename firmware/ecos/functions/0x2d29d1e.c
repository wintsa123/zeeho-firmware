// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d299d2、FUN_ram_02d28e78、FUN_ram_02d2b248，操作全局量 LAB_ram_02d29d88，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d29d1e
// 地址：0x2d29d1e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d29d1e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0xf0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    uVar3 = 7;
  }
  else if (iVar1 == 0x120) {
    iVar1 = *(int *)(param_1 + 0x1c);
    uVar3 = 1;
    if (iVar1 == 0) goto LAB_ram_02d29d88;
    uVar3 = 8;
  }
  else if (iVar1 == 0x1e0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    uVar3 = 2;
    if (iVar1 == 0) goto LAB_ram_02d29d88;
    uVar3 = 9;
  }
  else {
    if (iVar1 != 0x240) {
      uVar3 = 0;
      if (iVar1 == 0x2d0) {
        if (*(int *)(param_1 + 0x1c) == 0) {
          uVar3 = 4;
        }
        else if (*(int *)(param_1 + 0x1c) == 1) {
          uVar3 = 0xb;
        }
      }
      else if ((iVar1 == 600) && (*(int *)(param_1 + 0x1c) == 0)) {
        uVar3 = 6;
      }
      goto LAB_ram_02d29d88;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    uVar3 = 3;
    if (iVar1 == 0) goto LAB_ram_02d29d88;
    uVar3 = 10;
  }
  if (iVar1 != 1) {
    uVar3 = 0;
  }
LAB_ram_02d29d88:
  FUN_ram_02d299d2(uVar3,param_1 + 0x34,param_1 + 0x4c);
  iVar1 = FUN_ram_02d28e78();
  if (iVar1 == 0) {
    uVar2 = 5;
  }
  else {
    uVar2 = 1;
  }
  FUN_ram_02d2b248(uVar3,param_1 + 0x34,param_1 + 0x4c,uVar2);
  return;
}
