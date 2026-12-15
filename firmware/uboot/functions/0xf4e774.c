// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4e5f0、FUN_00f1a278、FUN_00f19ce4、FUN_00f4c1e0、FUN_00f4c6f8，使用字符串 "yaffs: Remove object %d from dirty directorie…"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00f4e774
// 地址：0xf4e774
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f4e774(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  switch(*(undefined4 *)(param_1 + 100)) {
  case 0:
    return 0;
  case 1:
    uVar1 = FUN_00f4e5f0();
    return uVar1;
  case 2:
    FUN_00f1a278(*(undefined4 *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x68) = 0;
    break;
  case 3:
    iVar2 = param_1 + 0x70;
    if (*(int *)(param_1 + 0x70) != iVar2) {
      if ((_DAT_00f999e0 & 0x200000) != 0) {
        FUN_00f19ce4("yaffs: Remove object %d from dirty directories\n",
                     *(undefined4 *)(param_1 + 0x30));
      }
      piVar4 = *(int **)(param_1 + 0x74);
      iVar3 = *(int *)(param_1 + 0x70);
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      *(int *)(param_1 + 0x70) = iVar2;
      *(int *)(param_1 + 0x74) = iVar2;
    }
    iVar2 = FUN_00f4c1e0(param_1);
    if (iVar2 != 0) {
      return 0;
    }
    break;
  case 4:
    piVar4 = *(int **)(param_1 + 0x18);
    iVar2 = *(int *)(param_1 + 0x14);
    *(int **)(iVar2 + 4) = piVar4;
    *piVar4 = iVar2;
    *(int *)(param_1 + 0x14) = param_1 + 0x14;
    *(int *)(param_1 + 0x18) = param_1 + 0x14;
    break;
  case 5:
    break;
  default:
    return 0xffffffff;
  }
  uVar1 = FUN_00f4c6f8(param_1);
  return uVar1;
}
