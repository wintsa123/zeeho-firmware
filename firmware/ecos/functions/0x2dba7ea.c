// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dde28c、FUN_ram_02de48f2、FUN_ram_02e0c8b8、FUN_ram_02dfb140、FUN_ram_02de6342，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dba7ea
// 地址：0x2dba7ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba7ea(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffe8;
  }
  iVar1 = *(int *)(param_1 + 0x590);
  if (iVar1 == 0x13) {
    uVar2 = FUN_ram_02dde28c(*(undefined4 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x5b8),
                             param_1,param_2);
    return uVar2;
  }
  if (iVar1 == 1) {
    uVar2 = FUN_ram_02de48f2(*(undefined4 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x5b8),
                             param_1,param_2);
    return uVar2;
  }
  if (iVar1 == 0x12) {
    uVar2 = FUN_ram_02e0c8b8(*(undefined4 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x5b8),
                             param_1,param_2);
    return uVar2;
  }
  if (iVar1 == 6) {
    uVar2 = FUN_ram_02dfb140(*(undefined4 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x5b8),
                             param_1,param_2);
    return uVar2;
  }
  if (iVar1 == 0x15) {
    uVar2 = FUN_ram_02de6342(*(undefined4 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x5b8),
                             param_1,param_2);
    return uVar2;
  }
  return 0xfffffffb;
}
