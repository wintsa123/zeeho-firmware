// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02deeee0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02defeec
// 地址：0x2defeec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02defeec(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar3 = *(undefined4 *)(param_1 + 0x9e0);
  *(undefined4 *)(param_1 + 0x9e0) = 0;
  iVar1 = *(int *)(param_1 + 0x2ac);
  *(int *)(param_1 + 0x994) = iVar1;
  uVar4 = *(undefined4 *)(iVar1 + 0xb0);
  uVar7 = *(undefined4 *)(iVar1 + 0x110);
  uVar6 = *(undefined4 *)(iVar1 + 0x114);
  uVar5 = *(undefined4 *)(iVar1 + 0x118);
  iVar2 = *(int *)(param_1 + 0x5d8);
  if (*(int *)(param_1 + 0x5bc) == 1) {
    *(undefined4 *)(iVar1 + 0x110) = 0x800;
    *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(param_1 + 0x4d8);
    iVar1 = FUN_ram_02deeee0(param_1,0x13,iVar2 + -1);
    if (iVar1 == 2) {
      return 2;
    }
    *(int *)(param_1 + 0x5cc) = *(int *)(param_1 + 0x5d8) + -1;
  }
  else if (*(int *)(param_1 + 0x5bc) == 0) {
    *(undefined4 *)(iVar1 + 0x110) = 0x800;
    *(int *)(iVar1 + 0xb0) = *(int *)(param_1 + 0x4d8) + 0x2000;
    iVar1 = FUN_ram_02deeee0(param_1,0x13,iVar2 + -1);
    if (iVar1 == 2) {
      return 2;
    }
    *(int *)(param_1 + 0x5d0) = *(int *)(param_1 + 0x5d8) + -1;
  }
  if ((*(int *)(param_1 + 0x5d8) != 1) && (*(char *)(param_1 + 0xaf3) == '\0')) {
    iVar1 = *(int *)(param_1 + 0x994);
    *(undefined4 *)(iVar1 + 0xb0) = uVar4;
    *(undefined4 *)(iVar1 + 0x110) = uVar7;
    *(undefined4 *)(iVar1 + 0x114) = uVar6;
    *(undefined4 *)(iVar1 + 0x118) = uVar5;
  }
  *(undefined4 *)(param_1 + 0x9e0) = uVar3;
  return 1;
}
