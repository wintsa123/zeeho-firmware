// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4a5e4、FUN_00f4fc24、FUN_00f46158、FUN_00f4a908、FUN_00f4b440，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f4b490
// 地址：0xf4b490
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4b490(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_58 [72];

  if (((param_1 != 0) && ((*(byte *)(param_1 + 1) & 1) != 0)) && (0 < *(int *)(param_1 + 0x28))) {
    uVar3 = *(undefined4 *)(param_1 + 8);
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfe;
    iVar1 = FUN_00f4a5e4(uVar3);
    FUN_00f4fc24(uVar3,*(undefined4 *)(param_1 + 0x28),iVar1,auStack_58);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x10c);
    FUN_00f46158(param_1,iVar1);
    FUN_00f4a908(param_1,iVar1 + 10);
    if (*(int *)(param_1 + 100) == 2) {
      uVar2 = FUN_00f4b440(iVar1 + 300);
      *(undefined4 *)(param_1 + 0x68) = uVar2;
    }
    FUN_00f4a674(uVar3,iVar1);
  }
  return;
}
