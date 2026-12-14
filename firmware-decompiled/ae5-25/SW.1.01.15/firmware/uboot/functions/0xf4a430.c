// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f45f78，使用字符串 "yaffs: FreeObject %p inode %p "，并访问全局量 LAB_00f4a494，根据条件分支处理。
// 名称：FUN_00f4a430
// 地址：0xf4a430
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4a430(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r5;

  if (param_1 == 0) {
    uVar3 = 0x658;
  }
  else {
    unaff_r5 = *(int *)(param_1 + 8);
    if ((_DAT_00f999e0 & 2) != 0) {
      FUN_00f19ce4("yaffs: FreeObject %p inode %p\n",param_1,*(undefined4 *)(param_1 + 0x60),
                   _DAT_00f999e0,param_4);
    }
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_00f4a494;
    uVar3 = 0x65f;
  }
  while( true ) {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_guts.c",uVar3,"yaffs_free_obj",
                 param_4);
    FUN_00f58db0(&LAB_00f5e6e8_1);
LAB_00f4a494:
    if (*(int *)(param_1 + 0x20) == param_1 + 0x20) break;
    uVar3 = 0x661;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 2;
    return;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  iVar5 = param_1 + 0xc;
  iVar1 = *(int *)(param_1 + 8);
  if (iVar4 != iVar5) {
    piVar2 = *(int **)(param_1 + 0x10);
    *(int **)(iVar4 + 4) = piVar2;
    *piVar2 = iVar4;
    *(int *)(param_1 + 0xc) = iVar5;
    *(int *)(param_1 + 0x10) = iVar5;
    uVar6 = *(uint *)(param_1 + 0x30);
    if ((int)uVar6 < 0) {
      uVar6 = -uVar6;
    }
    iVar1 = (uVar6 & 0xff) * 0xc + iVar1;
    *(int *)(iVar1 + 0x150) = *(int *)(iVar1 + 0x150) + -1;
  }
  FUN_00f45f78(unaff_r5,param_1);
  *(int *)(unaff_r5 + 0x13c) = *(int *)(unaff_r5 + 0x13c) + -1;
  *(undefined4 *)(unaff_r5 + 0x114) = 0;
  return;
}
