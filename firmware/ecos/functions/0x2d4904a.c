// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02d1a55c、FUN_ram_02d19e3c，操作全局量 LAB_ram_02d490de，根据条件分支处理。
// 名称：FUN_ram_02d4904a
// 地址：0x2d4904a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d4904a(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                undefined2 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined8 uVar3;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_2f;
  undefined4 local_2c;
  undefined2 local_28;
  int local_24;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1e228));
  FUN_ram_02d10b6c(&local_3c,0,0x1c);
  local_3c = 0xd;
  local_2f = (undefined1)param_3;
  if (((param_3 == 2) || ((param_3 ^ 0x80) < 2)) || (param_3 == 0x8a)) {
    local_28 = param_5;
  }
  else {
    local_28 = 2;
  }
  local_34 = param_1;
  local_2c = param_4;
  uVar3 = FUN_ram_02d24fc2(0xc02,&local_3c,0x1c);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 < 0) {
    uVar2 = 0xfffffffc;
LAB_ram_02d490de:
    FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
    return uVar2;
  }
  if (local_24 != 0) {
    iVar1 = FUN_ram_02d19e3c();
    uVar2 = 0;
    if (iVar1 != 0) {
      FUN_ram_02d10ba6(param_6,iVar1,local_28);
      uVar2 = local_38;
      goto LAB_ram_02d490de;
    }
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228),uVar2);
  return 0xfffffffe;
}
