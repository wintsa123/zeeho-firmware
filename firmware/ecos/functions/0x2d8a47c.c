// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8a2b8、FUN_ram_02d7e1f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d8a47c
// 地址：0x2d8a47c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8a47c(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x174);
  do {
    iVar1 = FUN_ram_02d8a2b8(param_1);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
    if (iVar1 != 0) {
      return 0;
    }
    if (*(char *)(iVar4 + 9) == '\x01') {
      return 1;
    }
    pcVar2 = *(code **)(iVar3 + 8);
    iVar1 = (*pcVar2)(param_1,pcVar2);
  } while (iVar1 == 1);
  return 0;
}
