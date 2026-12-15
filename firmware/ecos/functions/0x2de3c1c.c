// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4a4、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de3c1c
// 地址：0x2de3c1c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de3c1c(int param_1,int param_2)

{
  undefined4 uVar1;
  longlong lVar2;

  lVar2 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
  uVar1 = (undefined4)lVar2;
  if (lVar2 == -1) {
    uVar1 = 0xffffffff;
  }
  else if (param_2 != 1) {
    uVar1 = FUN_ram_02d10d20(lVar2,90000,0);
    return uVar1;
  }
  return uVar1;
}
