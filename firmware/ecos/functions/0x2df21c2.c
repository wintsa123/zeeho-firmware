// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8、FUN_ram_02deb4ac，操作全局量 LAB_ram_02df2296，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02df21c2
// 地址：0x2df21c2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02df21c2(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_28 [2];

  local_28[0] = 0;
  local_28[1] = 0;
  iVar1 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
  iVar2 = *(int *)(iVar1 + 0x38);
  *(int *)(param_1 + 0x990) = iVar1;
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x9dc);
  *(int *)(param_1 + 0x9dc) = *(int *)(param_1 + 0x9f0);
  iVar1 = FUN_ram_02df00d8(param_1,3,*(int *)(param_1 + 0x5e4) + -1,local_28);
  if (iVar1 == 0xb) {
    return 0;
  }
  if (iVar1 == 2) {
    return -1;
  }
  if (**(int **)(param_1 + 0xc4) != 0) goto LAB_ram_02df2296;
  *(undefined4 *)(param_1 + 0x9dc) = uVar3;
  iVar1 = *(int *)(param_1 + 0x5e4);
  if (*(int *)(param_1 + 0x5ec) == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x990) + 0x118);
    if (iVar1 != iVar2 + 0xc01) {
      if (iVar1 == iVar2 + 0x1000) {
        FUN_ram_02deb4ac(param_1);
        *(undefined4 *)(param_1 + 0x5ec) = 1;
      }
      goto LAB_ram_02df2296;
    }
    *(int *)(param_1 + 0x5fc) = iVar2 + 0x1001;
    iVar2 = *(int *)(*(int *)(param_1 + 0x990) + 0x118);
    *(undefined4 *)(param_1 + 0x5e0) = 1;
    *(undefined4 *)(param_1 + 0x5f8) = 1;
    iVar2 = iVar2 + 0xe70;
  }
  else {
    if (*(int *)(param_1 + 0x5ec) != 1) goto LAB_ram_02df2296;
    iVar2 = *(int *)(*(int *)(param_1 + 0x990) + 0x118);
    if (iVar1 != iVar2 + 0x401) {
      if (iVar1 == iVar2 + 0x800) {
        FUN_ram_02deb4ac(param_1);
      }
      goto LAB_ram_02df2296;
    }
    *(undefined4 *)(param_1 + 0x5f8) = 1;
    *(int *)(param_1 + 0x5fc) = iVar2 + 0x801;
    iVar2 = iVar2 + 0x670;
  }
  *(int *)(param_1 + 0x600) = iVar2;
LAB_ram_02df2296:
  *(int *)(param_1 + 0x5e4) = *(int *)(param_1 + 0x5e4) + 1;
  return local_28[0];
}
