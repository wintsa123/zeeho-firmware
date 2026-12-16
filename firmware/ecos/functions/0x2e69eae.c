// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e697a0、FUN_ram_02e69a66、FUN_ram_02e68ec4、FUN_ram_02e69a72，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e69eae
// 地址：0x2e69eae
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69eae(undefined1 *param_1)

{
  int iVar1;

  FUN_ram_02e687b2();
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = FUN_ram_02e697a0(param_1 + 8);
    if (*(int *)(param_1 + 0xc) == 1) {
      FUN_ram_02e69a66(iVar1 + 0x1c,*(undefined4 *)(param_1 + 4),param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0x90) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 7;
    FUN_ram_02e68ec4(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 != 0) &&
     (*(int *)(*(int *)(param_1 + 4) + 0x40) = *(int *)(*(int *)(param_1 + 4) + 0x40) + -1,
     iVar1 == 1)) {
    FUN_ram_02e69a72();
  }
  if (*(int *)(param_1 + 0xc) == 2) {
    FUN_ram_02e69a8c(*(int *)(param_1 + 4) + 0x1c);
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_ram_02e687c4();
  return;
}
