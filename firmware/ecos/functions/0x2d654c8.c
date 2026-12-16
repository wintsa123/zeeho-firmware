// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、s、FUN_ram_02d73ade、FUN_ram_02d10b6c、FUN_ram_02d64cbc，使用字符串 "InVCD Init IF "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d654c8
// 地址：0x2d654c8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d654c8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_gp;

  FUN_ram_02e6869e("InVCD Init IF\n");
  if ((param_2 == 0) || (param_1 == (undefined4 *)0x0)) {
    return 0xfffffffc;
  }
  if (*(int *)(unaff_gp + -0x2558) != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x26f,"VCD_NAV_Initialize");
    return 9;
  }
  puVar1 = (undefined4 *)FUN_ram_02d73ade(0x304);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x275,"VCD_NAV_Initialize");
  }
  else {
    FUN_ram_02d10b6c(puVar1,0,0x304);
    FUN_ram_02e6869e("allocate pVCDObject OK\n");
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x27d,"VCD_NAV_Initialize");
    iVar2 = FUN_ram_02d64cbc(puVar1);
    if (-1 < iVar2) {
      puVar1[0xd] = FUN_ram_02d6b074;
      puVar1[0xc] = param_2;
      uVar3 = *param_1;
      uVar4 = param_1[1];
      *(undefined4 **)(unaff_gp + -0x2558) = puVar1;
      *puVar1 = uVar3;
      puVar1[1] = uVar4;
      *(code **)(unaff_gp + 0x7a9c) = FUN_ram_02d6a208;
      *(undefined4 **)(unaff_gp + 0x7aa0) = puVar1;
      uVar3 = FUN_ram_02d19f98("VCD NAV Thread");
      puVar1[0xb] = uVar3;
      FUN_ram_02d1a0f2();
      *(code **)(unaff_gp + 0x7aa8) = FUN_ram_02d68554;
      *(undefined4 **)(unaff_gp + 0x7aac) = puVar1;
      uVar3 = FUN_ram_02d19f98("VCD Polling Thread");
      puVar1[0x15] = uVar3;
      FUN_ram_02d1a0f2();
      while ((*(char *)(puVar1 + 0x34) == '\0' || (*(char *)((int)puVar1 + 0xd1) == '\0'))) {
        FUN_ram_02d1aff2(1);
      }
      return 0;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x282,"VCD_NAV_Initialize");
    FUN_ram_02d73b5c(puVar1);
    *(undefined4 *)(unaff_gp + -0x2558) = 0;
  }
  return 0xffffffff;
}
