// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc97fa，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dbaabc
// 地址：0x2dbaabc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbaabc(int param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_3 == (undefined8 *)0x0) {
    return 0xffffffe8;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x584);
  *param_2 = *(undefined4 *)(param_1 + 0x580);
  param_2[1] = uVar1;
  if (*(int *)(param_1 + 0x22c) == 1) {
    uVar2 = FUN_ram_02dc97fa(*(undefined4 *)(param_1 + 0x218));
    *param_3 = uVar2;
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x554);
  *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 0x550);
  *(undefined4 *)((int)param_3 + 4) = uVar1;
  return 0;
}
