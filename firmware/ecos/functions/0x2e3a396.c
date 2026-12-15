// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e389f0、FUN_ram_02e38a4a，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e3a396
// 地址：0x2e3a396
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3a396(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x85c) = param_1;
  iVar2 = 0;
  do {
    FUN_ram_02e389f0(iVar2);
    iVar1 = *(int *)(unaff_gp + 0x85c) + iVar2 * 0x80;
    *(undefined4 *)(*(int *)(unaff_gp + 0x85c) + (iVar2 + 10) * 0x80) = 0;
    *(undefined4 *)(iVar1 + 0x548) = 0;
    *(undefined4 *)(iVar1 + 0x514) = 0x8010;
    *(undefined4 *)(iVar1 + 0x518) = 0x80;
    *(undefined4 *)(iVar1 + 0x51c) = 0;
    iVar1 = iVar2 + 1;
    FUN_ram_02e38a4a(iVar2);
    iVar2 = iVar1;
  } while (iVar1 != 3);
  return;
}
