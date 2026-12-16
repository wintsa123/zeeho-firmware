// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8eeca，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d91b24
// 地址：0x2d91b24
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d91b24(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int local_34;

  if (*(int *)(param_1 + 0x2d5b4) == 0) {
    *(undefined4 *)(param_1 + 0x2d5b4) = 1;
  }
  iVar5 = *(int *)(param_1 + 0x2d590) - *(int *)(param_1 + 0x2d5a0);
  iVar3 = *(int *)(param_1 + 0x2d3b8) - *(int *)(param_1 + 0x2d5a0);
  uVar6 = *(uint *)(param_1 + 0x2d5b4);
  uVar1 = ((uVar6 >> 1) + iVar3) / uVar6;
  uVar6 = ((uVar6 >> 1) + iVar5) / uVar6;
  uVar4 = FUN_ram_02d8eeca(iVar3,iVar5,0x1b,&local_34);
  *(uint *)(param_1 + 0x2d5b8) = uVar4;
  if (local_34 == 0) {
    *(uint *)(param_1 + 0x2d5b8) = uVar4 | 0x80000000;
  }
  iVar3 = uVar1 * 2;
  iVar5 = uVar6 * 2;
  uVar2 = FUN_ram_02d8eeca(iVar3 + 1,iVar5 + 1,0x10,&local_34);
  *(undefined2 *)(param_1 + 0x2d5be) = uVar2;
  uVar2 = FUN_ram_02d8eeca(iVar3 + -1,iVar5 + -1,0x10,&local_34);
  *(undefined2 *)(param_1 + 0x2d5bc) = uVar2;
  if (*(char *)(param_1 + 0x2d55e) != '\0') {
    uVar2 = FUN_ram_02d8eeca(uVar1,uVar6,0x10,&local_34);
    *(undefined2 *)(param_1 + 0x2d558) = uVar2;
  }
  return;
}
