// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db4150，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6c52e
// 地址：0x2d6c52e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6c52e(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  uint local_18;
  int local_14;

  iVar1 = FUN_ram_02db4150(param_1,&local_18);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c);
    uVar2 = local_18 -
            *(int *)(*(int *)(*(int *)(*(int *)(unaff_gp + -0x254c) + 0x80) +
                              ((uint)*(ushort *)(iVar1 + 8) - (uint)*(ushort *)(iVar1 + 10)) * 0x14
                             + 0x10) + 0x14);
    *param_2 = uVar2;
    param_2[1] = local_14 - (uint)(local_18 < uVar2);
  }
  return;
}
