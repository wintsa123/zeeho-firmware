// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x10000、0xffff，返回处理结果。
// 名称：FUN_ram_02dc5276
// 地址：0x2dc5276
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc5276(int param_1,uint param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x28) == 0) || (*(code **)(param_1 + 0x24) == (code *)0x0)) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(param_1 + 0x24))(*(int *)(param_1 + 0x28),param_2 | 0x10000,0xffff,0xffff);
  return uVar1;
}
