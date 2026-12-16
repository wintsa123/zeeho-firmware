// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e65716、FUN_ram_02e62c58，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6364c
// 地址：0x2e6364c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6364c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_gp;

  FUN_ram_02e6339a(unaff_gp + -0x2591c,unaff_gp + -0x25220,param_2,param_3);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  uVar2 = FUN_ram_02e62c58(uVar2,param_2,param_3);
  *puVar1 = uVar2;
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  return *puVar1;
}
