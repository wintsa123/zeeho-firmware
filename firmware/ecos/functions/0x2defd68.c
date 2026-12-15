// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02deeee0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02defd68
// 地址：0x2defd68
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02defd68(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = *(undefined4 *)(param_1 + 0x9f4);
  uVar4 = *(undefined4 *)(param_1 + 0x9e0);
  *(undefined4 *)(param_1 + 0x9f4) = 1;
  *(undefined4 *)(param_1 + 0x9e0) = 1;
  iVar1 = *(int *)(param_1 + 0x2ac);
  *(int *)(param_1 + 0x994) = iVar1 + 0x5e8;
  *(undefined4 *)(iVar1 + 0x698) = *(undefined4 *)(param_1 + 0x4d4);
  if (**(int **)(param_1 + 0xc4) == 0) {
    uVar2 = 0x1000;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x704);
  }
  *(undefined4 *)(iVar1 + 0x6f8) = uVar2;
  if (*(char *)(param_1 + 0xaf1) != '\x01') {
    iVar1 = 0;
    if (*(char *)(param_1 + 0x360) != '\0') {
      iVar1 = *(int *)(param_1 + 0x5c0) + -2;
    }
    iVar1 = FUN_ram_02deeee0(param_1,0x13,iVar1);
    if (iVar1 == 2) {
      return 2;
    }
    *(undefined4 *)(param_1 + 0x9f4) = uVar3;
    *(undefined4 *)(param_1 + 0x9e0) = uVar4;
  }
  return 1;
}
