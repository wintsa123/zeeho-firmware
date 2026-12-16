// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xffffffe8、0x590，返回处理结果。
// 名称：FUN_ram_02db9278
// 地址：0x2db9278
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db9278(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  code *pcVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_3 == 0) {
    return 0xffffffe8;
  }
  if (*(int *)(param_1 + 0x590) == 0) {
    return 0xfffffff3;
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 0x5bc) + 100);
  uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x5c0),param_2,param_3,pcVar2);
  return uVar1;
}
