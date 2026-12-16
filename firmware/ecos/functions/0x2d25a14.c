// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x20468、0xffffe3ff、0x2046c，返回处理结果。
// 名称：FUN_ram_02d25a14
// 地址：0x2d25a14
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d25a14(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (param_1 == 4) {
    *(uint *)(*(int *)(unaff_gp + -0x20468) + 0x18) =
         *(uint *)(*(int *)(unaff_gp + -0x20468) + 0x18) & 0xffffe3ff;
    *(uint *)(*(int *)(unaff_gp + -0x2046c) + 0x54) =
         *(uint *)(*(int *)(unaff_gp + -0x2046c) + 0x54) | 0xc;
    *(uint *)(*(int *)(unaff_gp + -0x20470) + 0x6c) =
         *(uint *)(*(int *)(unaff_gp + -0x20470) + 0x6c) | 0x4400;
  }
  else {
    if (param_1 != 8) {
      return 1;
    }
    iVar1 = *(int *)(unaff_gp + -0x20468);
    *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 0x1c00;
    *(uint *)(*(int *)(unaff_gp + -0x2046c) + 0x58) =
         *(uint *)(*(int *)(unaff_gp + -0x2046c) + 0x58) | 0x1f;
    *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 0x1f;
  }
  return 0;
}
