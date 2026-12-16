// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b4fc、FUN_ram_02d1a41a、FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02d1a55c，操作全局量 LAB_ram_02d49020，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d48f66
// 地址：0x2d48f66
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d48f66(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined8 uVar4;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;

  if ((param_3 & 0x1f) == 0) {
    uVar1 = param_3;
  }
  else {
    uVar1 = FUN_ram_02d1b4fc(param_2 << 0xb);
    if (uVar1 == 0) {
      return 0xffffffff;
    }
  }
  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1e228));
  FUN_ram_02d10b6c(&local_44,0,0x14);
  local_44 = 0xf;
  local_3c = param_1;
  local_38 = param_2;
  uVar4 = FUN_ram_02d24fc2(0xc02,&local_44,0x14);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 < 0) {
    uVar3 = 0xfffffffc;
LAB_ram_02d49020:
    FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
    return uVar3;
  }
  if (local_34 != 0) {
    iVar2 = FUN_ram_02d19e3c();
    uVar3 = 0;
    if (iVar2 != 0) {
      FUN_ram_02d10ba6(uVar1,iVar2,param_2 << 0xb);
      if ((*(int *)(unaff_gp + -0x2920) == 1) && ((*(byte *)(uVar1 + 0x14) & 0x30) != 0)) {
        FUN_ram_02e653d8(uVar1,unaff_gp + -0x1e204);
      }
      if ((param_3 & 0x1f) != 0) {
        FUN_ram_02d10ba6(param_3,uVar1,param_2 << 0xb);
        FUN_ram_02d1b5ec(uVar1);
      }
      uVar3 = local_40;
      goto LAB_ram_02d49020;
    }
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228),uVar3);
  return 0xfffffffe;
}
