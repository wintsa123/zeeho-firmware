// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6961e、FUN_ram_02e687b2、FUN_ram_02e687c4、FUN_ram_02e70b4e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e68e24
// 地址：0x2e68e24
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68e24(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  FUN_ram_02e6961e(unaff_gp + 0x37f8,param_1);
  FUN_ram_02e687b2();
  iVar1 = *(int *)(unaff_gp + 0x37c4);
  iVar3 = iVar1;
  do {
    iVar2 = *(int *)(iVar3 + 0xf4);
    if (iVar2 == param_1) {
      *(undefined4 *)(iVar3 + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
      if (iVar1 == param_1) {
        *(undefined4 *)(unaff_gp + 0x37c4) = *(undefined4 *)(param_1 + 0xf4);
      }
      break;
    }
    iVar3 = iVar2;
  } while (iVar2 != iVar1);
  FUN_ram_02e687c4();
  *(undefined2 *)(param_1 + 0x5c) = 0;
  FUN_ram_02e70b4e(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 != param_1 + 0x1c) {
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 0x20);
    **(int **)(param_1 + 0x20) = iVar3;
  }
  return;
}
