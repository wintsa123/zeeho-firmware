// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7edba，操作全局量 LAB_ram_02d872da，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8727a
// 地址：0x2d8727a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d8727a(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x1d0);
  iVar2 = *(int *)(iVar4 + 0x124);
  if (*(int *)(*(int *)(param_1 + 8) + 0xd4) == 0) {
    if (iVar2 == *(int *)(iVar4 + 0x120)) {
      return 0xffffffffffffffff;
    }
    return *(undefined8 *)(*(int *)(iVar4 + 0x118) + iVar2 * 0x18 + 8);
  }
  do {
    if (iVar2 == *(int *)(iVar4 + 0x120)) {
      iVar1 = -1;
      iVar3 = -1;
LAB_ram_02d872da:
      if ((*(uint *)(iVar4 + 0x48) & 1) != 0) {
        FUN_ram_02d7edba(param_1);
        *(uint *)(iVar4 + 0x48) = *(uint *)(iVar4 + 0x48) & 0xfffffffe;
      }
      return CONCAT44(iVar3,iVar1);
    }
    iVar1 = *(int *)(iVar4 + 0x118) + iVar2 * 0x18;
    iVar3 = *(int *)(iVar1 + 0xc);
    iVar1 = *(int *)(iVar1 + 8);
    if ((0 < iVar3) || ((iVar3 == 0 && (iVar1 != 0)))) {
      *(int *)(iVar4 + 0x124) = iVar2;
      FUN_ram_02d7edba(param_1);
      *(uint *)(iVar4 + 0x48) = *(uint *)(iVar4 + 0x48) & 0xfffffffe;
      goto LAB_ram_02d872da;
    }
    iVar2 = (iVar2 + 1) % 0x800;
  } while( true );
}
