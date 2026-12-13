// 功能：功能未能确认；函数体调用了 FUN_00f1a4a8、FUN_00f19ce4。
// 名称：FUN_00f460c0
// 地址：0xf460c0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f460c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *extraout_r3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x138);
  if (iVar4 == 0) {
    puVar1 = (undefined4 *)FUN_00f1a4a8(0x24,param_2,param_3,param_4,param_4);
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    *(undefined4 **)(param_1 + 0x138) = puVar1;
    puVar1[3] = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    if (puVar1 != (undefined4 *)0x0) goto LAB_00f4612c;
    uVar2 = 0xd3;
    pcVar3 = "yaffs_init_raw_objs";
  }
  else {
    uVar2 = 0x15a;
    pcVar3 = "yaffs_init_raw_tnodes_and_objs";
  }
  FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_allocator.c",uVar2,pcVar3);
  FUN_00f58db0(&LAB_00f5e6e8_1);
  puVar1 = extraout_r3;
LAB_00f4612c:
  puVar1[8] = iVar4;
  puVar1[5] = puVar1 + 5;
  puVar1[6] = puVar1 + 5;
  puVar1[7] = iVar4;
  return;
}
