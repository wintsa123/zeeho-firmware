// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dde0ee，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dfb140
// 地址：0x2dfb140
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfb140(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_4 == 0) {
    return 0xffffffe8;
  }
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0xaf4), iVar1 == 0)) {
    return 7;
  }
  uVar2 = FUN_ram_02dde0ee(*(undefined4 *)(iVar1 + 0xa18),*(undefined4 *)(iVar1 + 0xa1c),
                           *(undefined4 *)(iVar1 + 0xa20),0,param_2,param_3,param_4);
  return uVar2;
}
