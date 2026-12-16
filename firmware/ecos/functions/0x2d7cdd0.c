// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d82f2c、FUN_ram_02d8551c、FUN_ram_02d854fa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7cdd0
// 地址：0x2d7cdd0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7cdd0(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 auStack_14 [4];

  iVar1 = FUN_ram_02d82f2c(param_1,*(undefined4 *)(param_2 + 0xb0),auStack_14);
  if (iVar1 == 0) {
    *param_2 = 4;
    if ((*(uint *)(param_2 + 4) & 10) != 0) {
      FUN_ram_02d8551c(param_2);
      return;
    }
    if ((*(uint *)(param_2 + 4) & 5) != 0) {
      FUN_ram_02d854fa(param_2);
    }
  }
  return;
}
