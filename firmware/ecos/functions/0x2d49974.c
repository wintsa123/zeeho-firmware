// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02d1a55c、FUN_ram_02d19e3c，操作全局量 LAB_ram_02d499dc，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d49974
// 地址：0x2d49974
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d49974(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined8 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1e228));
  FUN_ram_02d10b6c(&local_20,0,0x10);
  local_20 = 0x14;
  local_18 = (undefined2)param_1;
  uVar3 = FUN_ram_02d24fc2(0xc02,&local_20,0x10);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 < 0) {
    uVar2 = 0xfffffffc;
LAB_ram_02d499dc:
    FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
    return uVar2;
  }
  if (local_14 != 0) {
    iVar1 = FUN_ram_02d19e3c();
    uVar2 = 0;
    if (iVar1 != 0) {
      FUN_ram_02d10ba6(param_2,iVar1,param_1);
      uVar2 = local_1c;
      goto LAB_ram_02d499dc;
    }
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228),uVar2);
  return 0xfffffffe;
}
