// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7b720
// 地址：0x2d7b720
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b720(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(*(int *)(unaff_gp + -0x1e1f4) + 0x10);
  if (*(uint *)(*(int *)(unaff_gp + -0x1e1f4) + 0xc) < (uint)(iVar1 + param_2)) {
    return 0xfffffffc;
  }
  FUN_ram_02d10ba6(iVar1,param_1,param_2);
  iVar1 = *(int *)(unaff_gp + -0x1e1f4);
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + param_2;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + param_2;
  *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) - param_2;
  return 0;
}
