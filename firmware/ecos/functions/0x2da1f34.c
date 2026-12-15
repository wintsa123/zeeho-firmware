// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f2fc、FUN_ram_02da1ebe，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02da1f34
// 地址：0x2da1f34
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02da1f34(void)

{
  int iVar1;
  bool bVar2;
  int unaff_gp;
  longlong lVar3;

  iVar1 = FUN_ram_02d7f2fc();
  if (iVar1 == 0) {
    bVar2 = false;
    if ((*(uint *)(unaff_gp + -0x1dffc) >> 4 & 1) == 0) {
      lVar3 = FUN_ram_02da1ebe();
      bVar2 = lVar3 != -1;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
