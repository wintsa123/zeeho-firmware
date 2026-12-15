// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c916、FUN_ram_02d1bb4a、FUN_ram_02d1bb1a、FUN_ram_02e3875c、FUN_ram_02e38fd4，操作全局量 LAB_ram_02e3710e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3708c
// 地址：0x2e3708c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3708c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  FUN_ram_02e3c916(&local_28,&local_24,auStack_20,auStack_1c,auStack_18,auStack_14);
  FUN_ram_02d1bb4a(param_1);
  FUN_ram_02d1bb1a(param_1);
  FUN_ram_02e3875c(10,&local_2c);
  FUN_ram_02e38fd4(1,local_2c);
  if (local_28 == 1) {
    FUN_ram_02da07de(0);
    iVar1 = unaff_gp + -0x1e348;
    uVar2 = *(undefined4 *)(unaff_gp + -0x1e0c8);
    uVar3 = 0;
  }
  else {
    if (local_28 != 2) {
      FUN_ram_02da35a0();
      goto LAB_ram_02e3710e;
    }
    FUN_ram_02da07de(1);
    iVar1 = unaff_gp + -0x1e343;
    uVar2 = *(undefined4 *)(unaff_gp + -0x1e0a0);
    uVar3 = 1;
  }
  FUN_ram_02da54ec(iVar1,uVar2,uVar3);
LAB_ram_02e3710e:
  if (*(char *)(unaff_gp + -0x1e33e) != '\0') {
    if (((local_28 == 1) || (local_24 == 1)) &&
       (iVar1 = FUN_ram_02dcd8a6(0,0,local_28 == 1), iVar1 != 0)) {
      FUN_ram_02e36768(0,*(int *)(unaff_gp + -0x1e0c8),
                       *(undefined1 *)(*(int *)(unaff_gp + -0x1e0c8) + 0x7d),0);
    }
    *(undefined1 *)(unaff_gp + -0x1e33e) = 0;
  }
  if (*(char *)(unaff_gp + -0x1e345) != '\0') {
    if ((local_28 == 2) && (iVar1 = FUN_ram_02dcd8a6(1,0,1), iVar1 != 0)) {
      FUN_ram_02e36768(1,*(int *)(unaff_gp + -0x1e0a0),
                       *(undefined1 *)(*(int *)(unaff_gp + -0x1e0a0) + 0x7d),0);
    }
    *(undefined1 *)(unaff_gp + -0x1e345) = 0;
  }
  if ((local_28 - 1U < 2) || (local_24 == 1)) {
    FUN_ram_02e3f010(0);
  }
  if (local_28 == 2) {
    FUN_ram_02e3ab60();
  }
  FUN_ram_02e40b86();
  return 3;
}
