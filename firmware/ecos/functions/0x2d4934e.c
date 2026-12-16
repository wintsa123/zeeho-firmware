// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02d1a55c、FUN_ram_02d19e3c，操作全局量 LAB_ram_02d493d6，根据条件分支处理。
// 名称：FUN_ram_02d4934e
// 地址：0x2d4934e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d4934e(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                undefined1 param_5,undefined4 param_6,undefined2 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined8 uVar3;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_43;
  undefined4 local_40;
  undefined1 local_3c;
  int local_38;
  undefined2 local_34;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1e228));
  FUN_ram_02d10b6c(&local_50,0,0x20);
  local_50 = 0x11;
  local_34 = param_7;
  local_48 = param_1;
  local_44 = param_2;
  local_43 = param_3;
  local_40 = param_4;
  local_3c = param_5;
  uVar3 = FUN_ram_02d24fc2(0xc02,&local_50,0x20);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 < 0) {
    uVar2 = 0xfffffffc;
LAB_ram_02d493d6:
    FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
    return uVar2;
  }
  if (local_38 != 0) {
    iVar1 = FUN_ram_02d19e3c();
    uVar2 = 0;
    if (iVar1 != 0) {
      FUN_ram_02d10ba6(param_6,iVar1,param_7);
      uVar2 = local_4c;
      goto LAB_ram_02d493d6;
    }
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228),uVar2);
  return 0xfffffffe;
}
