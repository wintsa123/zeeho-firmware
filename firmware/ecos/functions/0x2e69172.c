// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e68e96、FUN_ram_02e68c56、FUN_ram_02e687c4、FUN_ram_02e68c84，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e69172
// 地址：0x2e69172
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69172(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02e687b2();
  FUN_ram_02e68e96();
  uVar1 = param_3 + *(int *)(*(int *)(unaff_gp + 0x70d0) + 8);
  FUN_ram_02e68c56(uVar1,param_4 + *(int *)(*(int *)(unaff_gp + 0x70d0) + 0xc) +
                         (uint)(uVar1 < param_3),2);
  FUN_ram_02e687c4();
  FUN_ram_02e68c84();
  if (*(int *)(param_1 + 0x94) - 5U < 2) {
    FUN_ram_02e68ff2();
  }
  return;
}
