// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f55718、FUN_00f5500c，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f55740
// 地址：0xf55740
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f55740(undefined4 param_1,int param_2,undefined1 *param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  FUN_00f57fa0(auStack_38,0,0x10);
  puVar1 = auStack_38;
  for (iVar2 = 0; iVar2 != param_4; iVar2 = iVar2 + 1) {
    FUN_00f55718(puVar1,param_2 + iVar2 * 0x10,auStack_28);
    FUN_00f5500c(auStack_28,param_1,param_3);
    puVar1 = param_3;
    param_3 = param_3 + 0x10;
  }
  return;
}
