// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3502c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f34570
// 地址：0xf34570
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f34570(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(char *)(param_1 + 8) != '\x02') {
    return 0xffffffff;
  }
  iVar1 = FUN_00f3502c();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
