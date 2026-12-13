// 功能：功能未能确认；函数体调用了 FUN_00f19ce4、FUN_00f58db0。
// 名称：FUN_00f45ddc
// 地址：0xf45ddc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f45ddc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int extraout_r3;
  undefined8 uVar3;

  uVar3 = CONCAT44(param_2,param_1);
  iVar2 = *(int *)(param_1 + 0x138);
  if (iVar2 == 0) {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_allocator.c",0xbc,
                 "yaffs_free_raw_tnode",param_4);
    uVar3 = FUN_00f58db0(&LAB_00f5e6e8_1);
    iVar2 = extraout_r3;
  }
  puVar1 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(iVar2 + 4);
    *(undefined4 **)(iVar2 + 4) = puVar1;
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)uVar3 + 0x114) = 0;
  return;
}
