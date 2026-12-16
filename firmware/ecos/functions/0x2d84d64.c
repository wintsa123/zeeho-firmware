// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dca4ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d84d64
// 地址：0x2d84d64
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d84d64(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(iVar2 + 0x48);
  if (*(char *)(iVar2 + 0x2d2d8) != '\0') {
    *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 0x10;
    *(undefined1 *)(iVar2 + 0x2d2d8) = 0;
    *(undefined4 *)(iVar1 + 0x3fc) = 1;
  }
  *(undefined4 *)(iVar2 + 0x4c) = uVar4;
  if (*(byte *)(param_2 + 1) == 1) {
    *(int *)(iVar1 + 0x330) = *(int *)(iVar1 + 0x330) + 1;
  }
  else if (*(byte *)(param_2 + 1) - 2 < 2) {
    *(int *)(iVar1 + 0x334) = *(int *)(iVar1 + 0x334) + 1;
  }
  *(undefined1 *)(param_2 + 0x9d) = *(undefined1 *)(iVar1 + 0x468);
  uVar3 = *(undefined4 *)(iVar1 + 0x474);
  *(undefined4 *)(param_2 + 0xa0) = *(undefined4 *)(iVar1 + 0x46c);
  uVar4 = *(undefined4 *)(iVar1 + 0x470);
  *(undefined4 *)(param_2 + 0xac) = uVar3;
  *(undefined4 *)(param_2 + 0xa8) = uVar4;
  FUN_ram_02dca4ba();
  return;
}
