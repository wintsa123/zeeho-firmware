// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f480、FUN_ram_02e260fa，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db6d80
// 地址：0x2db6d80
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db6d80(longlong *param_1)

{
  int iVar1;
  int unaff_gp;
  longlong lVar2;

  iVar1 = *(int *)(unaff_gp + -0xb1c);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x88) == 0)) {
    return 0xffffffff;
  }
  lVar2 = FUN_ram_02d7f480(*(undefined4 *)(iVar1 + 0x44));
  *param_1 = lVar2;
  if (lVar2 == -1) {
    if (*(int *)(iVar1 + 0x44) != -1) {
      return 0x12;
    }
    lVar2 = FUN_ram_02e260fa();
    *param_1 = lVar2;
  }
  return 0;
}
