// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb4a、FUN_ram_02d1bb1a、FUN_ram_02d9ddf6、FUN_ram_02d1c09a、FUN_ram_02d19c30，操作全局量 LAB_ram_02e3705c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e36f82
// 地址：0x2e36f82
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e36f82(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  int local_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  FUN_ram_02d1bb4a();
  FUN_ram_02d1bb1a(param_1);
  iVar1 = FUN_ram_02d9ddf6(0);
  if (iVar1 != 0) {
    FUN_ram_02d1c09a(1,0x21);
    FUN_ram_02d19c30(1);
    FUN_ram_02d1c09a(1,0x6f);
    FUN_ram_02d19c30(1);
    FUN_ram_02d1c118(1,0x6f);
    FUN_ram_02d19c30(1);
    FUN_ram_02d1c118(1,0x21);
    FUN_ram_02d19c30(1);
    FUN_ram_02e41502();
    FUN_ram_02d9dde8(0);
  }
  FUN_ram_02e382ae(1);
  FUN_ram_02e38298(1,unaff_gp + -0x1de97);
  *(uint *)(unaff_gp + -0x1e0f8) = (uint)*(byte *)(unaff_gp + -0x1de97);
  FUN_ram_02e382ae(1);
  FUN_ram_02e3c916(&local_28,auStack_24,auStack_20,auStack_1c,auStack_18,auStack_14);
  if (local_28 == 1) {
    FUN_ram_02dcd78c(0);
    iVar1 = FUN_ram_02d9ddca(0);
    if (iVar1 == 0) goto LAB_ram_02e3705c;
    uVar2 = 0;
  }
  else {
    if (local_28 != 2) {
      FUN_ram_02d9ce74();
      FUN_ram_02da22d2();
      goto LAB_ram_02e3705c;
    }
    FUN_ram_02dcd78c(1);
    iVar1 = FUN_ram_02d9ddca(1);
    if (iVar1 == 0) goto LAB_ram_02e3705c;
    uVar2 = 1;
  }
  FUN_ram_02da07a0(uVar2);
LAB_ram_02e3705c:
  if (*(int *)(unaff_gp + 0x2054c) == 1) {
    FUN_ram_02e3c060(0);
  }
  return 3;
}
