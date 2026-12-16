// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5b8e4、FUN_ram_02e5bb36、FUN_ram_02e5bca8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d48e8a
// 地址：0x2d48e8a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d48e8a(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((0 < param_3) && (iVar1 = FUN_ram_02e5b8e4(param_1,0x46), iVar1 != 0)) {
    iVar3 = 0;
    do {
      do {
        iVar2 = FUN_ram_02e5bb36(iVar1,param_2 + iVar3,param_3);
      } while (iVar2 < 1);
      param_3 = param_3 - iVar2;
      iVar3 = iVar3 + iVar2;
    } while (0 < param_3);
    FUN_ram_02e5bca8(iVar1);
  }
  return;
}
