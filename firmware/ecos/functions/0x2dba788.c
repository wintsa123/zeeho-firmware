// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dde2c0、FUN_ram_02de48ae、FUN_ram_02e0c874、FUN_ram_02dfb0fc、FUN_ram_02de62fe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dba788
// 地址：0x2dba788
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba788(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffe8;
  }
  iVar2 = *(int *)(param_1 + 0x590);
  if (iVar2 == 0x13) {
    uVar1 = FUN_ram_02dde2c0(*(undefined4 *)(param_1 + 0x5c0));
    return uVar1;
  }
  if (iVar2 == 1) {
    uVar1 = FUN_ram_02de48ae(*(undefined4 *)(param_1 + 0x5c0));
    return uVar1;
  }
  if (iVar2 == 0x12) {
    uVar1 = FUN_ram_02e0c874(*(undefined4 *)(param_1 + 0x5c0));
    return uVar1;
  }
  if (iVar2 == 6) {
    uVar1 = FUN_ram_02dfb0fc(*(undefined4 *)(param_1 + 0x5c0));
    return uVar1;
  }
  if (iVar2 == 0x15) {
    uVar1 = FUN_ram_02de62fe(*(undefined4 *)(param_1 + 0x5c0));
    return uVar1;
  }
  return 0xfffffffb;
}
