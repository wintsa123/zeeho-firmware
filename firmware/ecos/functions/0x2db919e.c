// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f480，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db919e
// 地址：0x2db919e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db919e(int param_1,longlong *param_2)

{
  longlong lVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == (longlong *)0x0) {
    return 0xffffffe8;
  }
  lVar1 = FUN_ram_02d7f480(*(undefined4 *)(param_1 + 0x44));
  if (lVar1 == -1) {
    *(undefined4 *)param_2 = 0xffffffff;
    *(undefined4 *)((int)param_2 + 4) = 0xffffffff;
  }
  else {
    *param_2 = lVar1;
  }
  return 0;
}
