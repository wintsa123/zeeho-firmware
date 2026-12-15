// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8，操作全局量 DAT_00f5e348、DAT_00f5e33f，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f3ec54
// 地址：0xf3ec54
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3ec54(uint param_1,int param_2)

{
  int iVar1;

  iVar1 = param_2 + 4;
  if (param_1 == 5) {
    FUN_00f083a8(iVar1,&DAT_00f5e348,0x1e);
    return 0x24;
  }
  if (param_1 < 6) {
    if (param_1 == 1) {
      FUN_00f083a8(iVar1,&DAT_00f5e33f,9);
      return 0x10;
    }
  }
  else {
    if (param_1 == 0x1c) {
      FUN_00f083a8(iVar1,&DAT_00f5e366,4);
      return 0xc;
    }
    if (param_1 == 0x3f) {
      FUN_00f083a8(iVar1,&DAT_00f5e33f,9);
      FUN_00f083a8(param_2 + 0x10,&DAT_00f5e348,0x1e);
      FUN_00f083a8(param_2 + 0x30,&DAT_00f5e366,4);
      return 0x38;
    }
  }
  return 4;
}
