// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a4a8、FUN_00f57fa0、FUN_00f4a0bc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4a0fc
// 地址：0xf4a0fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4a0fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;

  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 300) = 0xffffffff;
  iVar5 = (*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) + 1;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  iVar1 = iVar5 * 8;
  iVar2 = FUN_00f1a4a8(iVar1);
  *(int *)(param_1 + 0x118) = iVar2;
  if (iVar2 == 0) {
    uVar3 = FUN_00f1a4a8(iVar1);
    *(undefined4 *)(param_1 + 0x118) = uVar3;
    bVar4 = *(byte *)(param_1 + 0x120) | 1;
  }
  else {
    bVar4 = *(byte *)(param_1 + 0x120) & 0xfe;
  }
  *(byte *)(param_1 + 0x120) = bVar4;
  if (*(int *)(param_1 + 0x118) != 0) {
    iVar2 = *(int *)(param_1 + 0xc) + 7;
    if (iVar2 < 0) {
      iVar2 = *(int *)(param_1 + 0xc) + 0xe;
    }
    *(int *)(param_1 + 0x124) = iVar2 >> 3;
    iVar2 = FUN_00f1a4a8(iVar5 * (iVar2 >> 3));
    *(int *)(param_1 + 0x11c) = iVar2;
    if (iVar2 == 0) {
      uVar3 = FUN_00f1a4a8(*(int *)(param_1 + 0x124) * iVar5);
      *(undefined4 *)(param_1 + 0x11c) = uVar3;
      bVar4 = *(byte *)(param_1 + 0x120) | 2;
    }
    else {
      bVar4 = *(byte *)(param_1 + 0x120) & 0xfd;
    }
    *(byte *)(param_1 + 0x120) = bVar4;
    if (*(int *)(param_1 + 0x11c) != 0) {
      FUN_00f57fa0(*(undefined4 *)(param_1 + 0x118),0,iVar1,*(int *)(param_1 + 0x11c),param_4);
      FUN_00f57fa0(*(undefined4 *)(param_1 + 0x11c),0,*(int *)(param_1 + 0x124) * iVar5);
      return 1;
    }
  }
  FUN_00f4a0bc(param_1);
  return 0;
}
