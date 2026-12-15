// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db23ac、FUN_ram_02e6869e，使用字符串 "[%s], play romtable fail, line = %d "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d1682a
// 地址：0x2d1682a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1682a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02db23ac(0,param_2,0,0,1);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("[%s], play romtable fail, line = %d\n","PlayromCommand",0x805);
  }
  return 0;
}
