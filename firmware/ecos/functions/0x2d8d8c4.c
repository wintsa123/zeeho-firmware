// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da3130、FUN_ram_02d1aff2、FUN_ram_02d7e1f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d8d8c4
// 地址：0x2d8d8c4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8d8c4(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(iVar6 + 0x2d442) = 0;
  do {
    if ((*(int *)(iVar6 + 0x48) + 1U & 0x7f) != *(uint *)(iVar6 + 0x50)) {
      iVar5 = *(int *)(iVar6 + 0x48);
      iVar4 = iVar6 + iVar5 * 0x550;
      *(undefined4 *)(iVar4 + 0x2a74) = 0x40;
      *(undefined1 *)(iVar4 + 0x2a61) = 5;
      uVar1 = *(undefined2 *)(iVar6 + 0x3e);
      uVar2 = *(undefined2 *)(iVar6 + 0x3c);
      *(undefined2 *)(iVar4 + 0x2a6a) = uVar1;
      *(undefined2 *)(iVar4 + 0x2a6e) = uVar1;
      *(undefined2 *)(iVar4 + 0x2a6c) = uVar2;
      *(undefined2 *)(iVar4 + 0x2a70) = uVar2;
      if (*(char *)(iVar6 + 0x2d288) == '\0') {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
      *(undefined1 *)(iVar4 + 0x2a60) = uVar3;
      *(uint *)(iVar6 + 0x48) = iVar5 + 1U & 0x7f;
      *(uint *)(iVar6 + 0x4c) = *(uint *)(iVar6 + 0x48);
      FUN_ram_02da3130(1,0,param_1);
      return 0;
    }
    FUN_ram_02d1aff2(2);
    FUN_ram_02da3130(1,0,param_1);
    iVar4 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0x10));
  } while (iVar4 == 0);
  return 2;
}
