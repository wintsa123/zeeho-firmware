// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f05c20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f05d30
// 地址：0xf05d30
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f05d68) */

undefined4 FUN_00f05d30(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00f05c20();
  if (iVar1 == 0) {
    *param_2 = 0;
    *param_3 = 0xffffffff;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
