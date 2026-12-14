// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f466bc、FUN_00f19ce4、FUN_00f481b4、FUN_00f466cc、FUN_00f57fa0，使用字符串 "yaffs: yaffs: Mounting %s "，并访问全局量 LAB_00f49914，根据条件分支处理。
// 名称：FUN_00f498cc
// 地址：0xf498cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f498cc(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    uVar2 = 0xfffffff2;
LAB_00f49914:
    FUN_00f466bc(uVar2);
    return 0xffffffff;
  }
  if ((_DAT_00f999e0 & 0x800000) != 0) {
    FUN_00f19ce4("yaffs: yaffs: Mounting %s\n",param_1);
  }
  iVar3 = FUN_00f481b4(param_1);
  if (iVar3 < 0) {
    uVar2 = 0xffffffdc;
    goto LAB_00f49914;
  }
  FUN_00f466cc();
  FUN_00f57fa0(0xf9c6a0,0,800);
  FUN_00f57fa0(0xf9c9c0,0,0x640);
  FUN_00f57fa0(0xf9c50c,0,400);
  FUN_00f57fa0(0xf999ec,0,0x2b20);
  iVar3 = 0;
  do {
    *(uint *)(iVar3 * 0x10 + 0xf9c9c0) = *(uint *)(iVar3 * 0x10 + 0xf9c9c0) & 0xfffe001f | 0x1ffe0;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 100);
  iVar3 = 0;
  do {
    *(undefined2 *)(iVar3 + 0xf9c50c) = 0xffff;
    iVar3 = iVar3 + 4;
  } while (iVar3 != 400);
  iVar3 = FUN_00f48394(param_1);
  if (iVar3 == 0) {
    uVar2 = 0xffffffed;
  }
  else if (*(int *)(iVar3 + 0xc4) == 0) {
    *(uint *)(iVar3 + 200) = (uint)(param_2 != 0);
    if (param_3 == 0) {
      iVar4 = FUN_00f4ef60();
    }
    else {
      uVar1 = *(undefined1 *)(iVar3 + 0x3c);
      *(undefined1 *)(iVar3 + 0x3c) = 1;
      iVar4 = FUN_00f4ef60();
      *(undefined1 *)(iVar3 + 0x3c) = uVar1;
    }
    if (iVar4 != 0) {
      uVar2 = 0;
      goto LAB_00f49a1c;
    }
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0xfffffff0;
  }
  FUN_00f466bc(uVar2);
  uVar2 = 0xffffffff;
LAB_00f49a1c:
  FUN_00f466d0();
  return uVar2;
}
